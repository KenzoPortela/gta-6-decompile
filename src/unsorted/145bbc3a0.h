#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bbc4d0_0 {
    uint8_t _pad_0x0[68992];
    uint64_t f0x10d80_64;
    uint8_t _pad_0x10d88[4616];
    uint32_t f0x11f90_32;
    uint32_t f0x11f94_32;
    uint64_t f0x11f98_64;
    uint32_t f0x11fa0_32;
    uint32_t f0x11fa4_32;
    uint64_t f0x11fa8_64;
    uint8_t _pad_0x11fb0[80];
    uint32_t f0x12000_32;
    uint8_t _pad_0x12004[4];
    uint32_t f0x12008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bbc4d0_0) == 73740, "");
struct s_145bbc700_0 {
    uint8_t _pad_0x0[75296];
    uint32_t f0x12620_32;
    uint32_t f0x12624_32;
    uint8_t f0x12628_8;
    uint8_t _pad_0x12629[23];
    uint32_t f0x12640_32;
    uint32_t f0x12644_32;
    uint8_t f0x12648_8;
    uint8_t _pad_0x12649[23];
    uint32_t f0x12660_32;
    uint32_t f0x12664_32;
    uint8_t f0x12668_8;
    uint8_t _pad_0x12669[23];
    uint32_t f0x12680_32;
    uint32_t f0x12684_32;
    uint8_t f0x12688_8;
    uint8_t _pad_0x12689[23];
    uint64_t f0x126a0_64;
    uint8_t f0x126a8_8;
    uint8_t _pad_0x126a9[23];
    uint64_t f0x126c0_64;
    uint8_t f0x126c8_8;
    uint8_t _pad_0x126c9[23];
    uint32_t f0x126e0_32;
    uint32_t f0x126e4_32;
    uint8_t f0x126e8_8;
    uint8_t _pad_0x126e9[23];
    uint32_t f0x12700_32;
    uint32_t f0x12704_32;
    uint8_t f0x12708_8;
    uint8_t _pad_0x12709[23];
    uint32_t f0x12720_32;
    uint32_t f0x12724_32;
    uint8_t f0x12728_8;
    uint8_t _pad_0x12729[23];
    uint32_t f0x12740_32;
    uint32_t f0x12744_32;
    uint8_t f0x12748_8;
    uint8_t _pad_0x12749[23];
    uint32_t f0x12760_32;
    uint32_t f0x12764_32;
    uint8_t f0x12768_8;
    uint8_t _pad_0x12769[23];
    uint32_t f0x12780_32;
    uint32_t f0x12784_32;
    uint8_t f0x12788_8;
    uint8_t _pad_0x12789[23];
    uint32_t f0x127a0_32;
    uint32_t f0x127a4_32;
    uint8_t f0x127a8_8;
    uint8_t _pad_0x127a9[23];
    uint32_t f0x127c0_32;
    uint32_t f0x127c4_32;
    uint8_t f0x127c8_8;
    uint8_t _pad_0x127c9[23];
    uint32_t f0x127e0_32;
    uint32_t f0x127e4_32;
    uint8_t f0x127e8_8;
    uint8_t _pad_0x127e9[23];
    uint32_t f0x12800_32;
    uint32_t f0x12804_32;
    uint8_t f0x12808_8;
    uint8_t _pad_0x12809[91];
    uint32_t f0x12864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bbc700_0) == 75880, "");

struct s_145bbc4d0_0;
struct s_145bbc700_0;

void sub_145bbc3a0(void);
void sub_145bbc440(void);
void sub_145bbc460(void);
void sub_145bbc480(void *a1);
uint128_t sub_145bbc4d0(struct s_145bbc4d0_0 *a1);
void sub_145bbc610(void);
int32_t sub_145bbc700(struct s_145bbc700_0 *a1);

#ifdef __cplusplus
}
#endif
