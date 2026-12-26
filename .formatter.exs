# SPDX-FileCopyrightText: None
#
# SPDX-License-Identifier: CC0-1.0
[
  plugins: [MarkdownFormatter],
  markdown: [
    line_length: 80
  ],
  inputs: ["{mix,.formatter,.credo}.exs", "{config,lib,test}/**/*.{ex,exs}", "README.md"]
]
