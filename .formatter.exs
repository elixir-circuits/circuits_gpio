# Used by "mix format"
[
  plugins: [MarkdownFormatter],
  markdown: [
    line_length: 80
  ],
  inputs: ["{mix,.formatter,.credo}.exs", "{config,lib,test}/**/*.{ex,exs}", "README.md"]
]
