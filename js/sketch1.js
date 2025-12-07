function make2DArray(cols, rows) {
    let arr = new Array(cols);
    for (let i = 0; i < arr.length; i++) {
      arr[i] = new Array(rows);
    }
    return arr;
  }
  
  let grid;
  let w = 10;
  let cols, rows;
  
  function setup() {
    createCanvas(400, 400);
    cols = width / w;
    rows = height / w;
    grid = make2DArray(cols, rows);
  
    // Initialize all cells to 0
    for (let i = 0; i < cols; i++) {
      for (let j = 0; j < rows; j++) {
        grid[i][j] = 0;
      }
    }
  
    // Create one "falling" cell
    grid[20][10] = 1;
  }
  
  function draw() {
    background(0);
  
    // Draw grid
    for (let i = 0; i < cols; i++) {
      for (let j = 0; j < rows; j++) {
        stroke(255);
        fill(grid[i][j] * 255);
        let x = i * w;
        let y = j * w;
        square(x, y, w);
      }
    }
  
    // Next frame grid
    let nextGrid = make2DArray(cols, rows);
  
    // Copy & update
    for (let i = 0; i < cols; i++) {
      for (let j = 0; j < rows; j++) {
        let state = grid[i][j];
  
        if (state == 1) {
          // Check below
          if (j + 1 < rows && grid[i][j + 1] == 0) {
            nextGrid[i][j] = 0;
            nextGrid[i][j + 1] = 1;
          } else {
            nextGrid[i][j] = 1;
          }
        } else {
          nextGrid[i][j] = 0;
        }
      }
    }
  
    grid = nextGrid;
  }
  