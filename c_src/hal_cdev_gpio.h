// SPDX-FileCopyrightText: 2018 Frank Hunleth
// SPDX-FileCopyrightText: 2023 Connor Rigby
// SPDX-FileCopyrightText: 2026 Franco Catena
//
// SPDX-License-Identifier: Apache-2.0

#ifndef HAL_CDEV_GPIO_H
#define HAL_CDEV_GPIO_H

#include <stdbool.h>
#include <stdint.h>
#include "erl_nif.h"

struct hal_cdev_gpio_priv {
    ErlNifTid poller_tid;
    int pipe_fds[2];

    // Lets callers wait for the poller to stop using a file descriptor
    ErlNifMutex *poller_lock;
    ErlNifCond *poller_cond;
    bool poller_running;
};

struct gpio_pin;

void *gpio_poller_thread(void *arg);
int update_polling_thread(struct gpio_pin *pin);

#endif // HAL_CDEV_GPIO_H
