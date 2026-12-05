#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bfac00_32 s_1404331c0_32
#define s_141bfac00_33 s_140014c20_0
#define s_141bfac00_34 s_140032520_53
#define s_141bfac00_35 s_1402276f0_1
#define s_141bfac00_36 s_1400065c0_32
#define s_141bfac00_37 s_140006c10_32
#define s_141bfac00_38 s_14000cce0_41
#define s_141bfb150_0 s_1400262f0_0
#define s_141bfb660_32 s_140001550_32
#define s_141bfb660_33 s_14122d010_0
#define s_141bfb660_34 s_14001a900_38
#define s_141bfb660_35 s_140040480_32
#define s_141bfb660_36 s_1400095a0_32
#define s_141bfb660_38 s_1400095a0_32
#define s_141bfb660_39 s_1400095a0_32
#define s_141bfb660_40 s_140001550_33

struct s_141bfb540_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfb540_0) == 64, "");
struct s_141bfb660_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfb660_0) == 72, "");
struct s_141bfb660_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfb660_2) == 80, "");
struct s_141bfb660_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[5];
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfb660_37) == 27, "");

struct s_1400262f0_0;
struct s_141bfb540_0;
struct s_141bfb660_0;
struct s_141bfb660_2;

extern uint8_t g_147bb4918[];
extern uint16_t g_147bb4920;
extern uint8_t g_147bb4927;
extern uint32_t g_147bb4928;
extern uint32_t g_147bb492b;
extern uint32_t g_147bb4930;

void sub_141bfac00(uint64_t a1);
void sub_141bfb150(struct s_141bfb150_0 *a1, uint32_t a2);
void sub_141bfb540(struct s_141bfb540_0 *a1);
struct s_141bfb660_0 *sub_141bfb660(struct s_141bfb660_0 *a1, uint32_t a2, struct s_141bfb660_2 *a3);

#ifdef __cplusplus
}
#endif
