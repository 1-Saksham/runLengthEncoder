



## What is Run Length Encoding (RLE)?

RLE,Run Length Encoding is a technique used to compress a file that has contiguously repeating characters by changing them into the character followed by its contiguous frequency (run length).
It is best used for data having the same values repeated consecutively, such as images having large areas of the same colour pixels (a text file).


## Sample Images

The repository contains three sample images to demonstrate how efficiently RLE works on different types of data.

- **good.bmp** – Contains large areas of the same colour pixels repeated contiguously. Hence, RLE compression is efficient and significantly reduces the file size.

- **bad.bmp** – Contains pixels where almost every next pixel has a different colour. This makes compression inefficient, as RLE cannot find enough consecutive repeating values. In fact, the compressed file may become larger than the original.

- **text.png** – An example of a text image containing mostly black areas with some white text. Since large portions of the image have the same colour, RLE can compress it efficiently.

  https://github.com/user-attachments/assets/0192516e-ddb3-469b-9b38-409d96655177


## Usage

To compress a file:

```bash
./rle compress input.bmp compressed.rle
```

To decompress a file:

```bash
./rle decompress compressed.rle restored.bmp
```

**General syntax:**

```bash
./rle compress (input) (output)
./rle decompress (input) (output)
```

