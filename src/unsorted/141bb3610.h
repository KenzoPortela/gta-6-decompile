#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb3610_0 s_1400919e0_0
#define s_141bb3cc0_0 s_1400919e0_0
#define s_141bb4040_0 s_1400919e0_0
#define s_141bb3610_1 s_140652cf0_32
#define s_141bb3cc0_32 s_140035c80_0
#define s_141bb4040_1 s_1401f2f70_36
#define s_141bb4040_3 s_1400095e0_32
#define s_141bb4040_32 s_140003fc0_0
#define s_141bb4040_33 s_140003fc0_0
#define s_141bb4040_35 s_141bb4040_33
#define s_141bb4040_40 s_141bb4040_33
#define s_141bb4660_0 s_141bb4040_33
#define s_141bb4040_34 s_140005030_32
#define s_141bb4040_36 s_1400095e0_32
#define s_141bb4040_37 s_1400f3720_47
#define s_141bb4040_38 s_14004a9e0_33
#define s_141bb4040_39 s_140005030_32
#define s_141bb4040_41 s_1400095e0_32
#define s_141bb4040_42 s_140001550_33
#define s_141bb4040_43 s_1400095e0_32
#define s_141bb4040_44 s_140001550_33

struct s_141bb3610_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[724];
            uint64_t f0x2d4_64;
            uint8_t _pad_0x2dc[16];
            uint8_t f0x2ec_8;
            uint8_t _pad_0x2ed[15];
            uint32_t f0x2fc_32;
            uint8_t f0x300_8;
            uint8_t _pad_0x301[2];
            uint8_t f0x303_8;
            uint8_t _pad_0x304[2];
            uint64_t f0x306_64;
            uint8_t _pad_0x30e[802];
            uint32_t f0x630_32;
            uint32_t f0x634_32;
            uint8_t _pad_0x638[12];
            uint16_t f0x644_16;
            uint8_t _pad_0x646[86];
            uint16_t f0x69c_16;
            uint8_t _pad_0x69e[38];
            uint8_t f0x6c4_8;
            uint8_t _pad_0x6c5[3];
            uint64_t f0x6c8_64;
            uint8_t _pad_0x6d0[45];
            uint8_t f0x6fd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1692];
            uint32_t f0x69c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb3610_2) == 1790, "");

struct s_1404a24f0_1;
struct s_1400919e0_0;
struct s_140652cf0_32;
struct s_141bb3610_2;
struct s_1400919e0_0;
struct s_1400919e0_0;
struct s_1401f2f70_36;
struct s_1400095e0_32;
struct s_140003fc0_0;

void sub_141bb3610(struct s_141bb3610_0 *a1, struct s_141bb3610_1 *a2, struct s_141bb3610_2 *a3, uint8_t a4);
void sub_141bb3cc0(struct s_141bb3cc0_0 *a1, void *a2, uint8_t a3);
uint64_t sub_141bb4040(struct s_141bb4040_0 *a1, struct s_141bb4040_1 *a2, struct s_1404a24f0_1 *a3, struct s_141bb4040_3 *a4, uint64_t a5);
void sub_141bb4660(struct s_141bb4660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
