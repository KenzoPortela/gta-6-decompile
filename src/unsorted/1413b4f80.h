#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b4f80_36 s_1402bc1e0_32
#define s_1413b4f80_41 s_1402bc1e0_32
#define s_1413b5370_0 s_1402bc1e0_32
#define s_1413b53b0_0 s_1402bc1e0_32
#define s_1413b5620_33 s_1402bc1e0_32
#define s_1413b5880_38 s_1402bc1e0_32
#define s_1413b5620_43 s_1402bd670_32
#define s_1413b4f80_40 s_1402bf7b0_1
#define s_1413b5370_32 s_1402bf7b0_1
#define s_1413b53b0_32 s_1402bf7b0_1
#define s_1413b5620_34 s_1402bf7b0_1
#define s_1413b5620_37 s_1402bf7b0_1
#define s_1413b4f80_39 s_140596330_32
#define s_1413b5620_42 s_140596330_39
#define s_1413b4f80_0 s_140bdbaf0_0
#define s_1413b53e0_0 s_140bdbaf0_0
#define s_1413b5470_0 s_140bdbaf0_0
#define s_1413b5880_0 s_140bdbaf0_0
#define s_1413b4f80_32 s_140bdbaf0_32
#define s_1413b53e0_32 s_140bdbaf0_32
#define s_1413b5470_32 s_140bdbaf0_32
#define s_1413b5880_32 s_140bdbaf0_32
#define s_1413b5b10_0 s_140bdbaf0_32
#define s_1413b53e0_33 s_140bdbaf0_34
#define s_1413b5880_34 s_140bdbaf0_34
#define s_1413b53e0_34 s_140bdbaf0_35
#define s_1413b5880_33 s_140bdbaf0_35
#define s_1413b5560_0 s_140bdbee0_0
#define s_1413b5b40_0 s_140bdbee0_0
#define s_1413b5620_32 s_140bdbff0_33
#define s_1413b4f80_33 s_140bdc540_38
#define s_1413b5880_35 s_140bdc540_38
#define s_1413b4f80_37 s_140d3d8d0_34
#define s_1413b5880_2 s_1413b4f80_2
#define s_1413b5bc0_2 s_1413b4f80_2
#define s_1413b4f80_38 s_140005030_32
#define s_1413b5880_39 s_1400b2080_37
#define s_1413b5880_40 s_1400095a0_32
#define s_140bdbee0_0 s_1400032a0_0

struct s_1413b4f80_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[28];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4f80_2) == 104, "");
struct s_1413b5560_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5560_16) == 120, "");
struct s_1413b5560_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5560_32) == 120, "");
struct s_1413b5620_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5620_35) == 16, "");
struct s_1413b5620_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5620_38) == 16, "");
struct s_1413b5620_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5620_39) == 116, "");
struct s_1413b5620_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5620_40) == 24, "");
struct s_1413b5620_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5620_41) == 24, "");
struct s_1413b5bc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[128];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5bc0_0) == 232, "");
#define s_1413b4f80_34 class_14663e220
#define s_1413b5620_36 class_14663e220
#define s_1413b5880_36 class_14663e220
#define s_1413b4f80_35 class_14663ea80
#define s_1413b5880_37 class_14663ea80

struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_1413b4f80_2;
struct s_1402bc1e0_32;
struct s_1402bc1e0_32;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_1400032a0_0;
struct s_1413b5560_16;
struct s_140bdbaf0_0;
struct s_1413b4f80_2;
struct s_140bdbaf0_32;
struct s_1400032a0_0;
struct s_1413b5bc0_0;
struct s_1413b4f80_2;

extern const uint8_t g_14663ff0c[];
extern const uint8_t g_14663ff1c[];

void sub_1413b4f80(struct s_1413b4f80_0 *a1, uint32_t a2, struct s_1413b4f80_2 *a3, uint32_t a4);
void sub_1413b5340(uint64_t a1, uint32_t a2);
int8_t sub_1413b5370(struct s_1413b5370_0 *a1, void *a2);
int8_t sub_1413b53b0(struct s_1413b53b0_0 *a1, uint64_t a2);
void sub_1413b53e0(struct s_1413b53e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1413b5470(struct s_1413b5470_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint32_t a5);
int32_t sub_1413b5540(uint32_t a1);
struct s_1413b5560_16 *sub_1413b5560(struct s_1413b5560_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_1413b55f0(uint32_t a1);
void sub_1413b5620(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_1413b5880(struct s_1413b5880_0 *a1, uint32_t a2, struct s_1413b5880_2 *a3, uint32_t a4);
int32_t sub_1413b5b00(uint32_t a1);
uint64_t sub_1413b5b10(struct s_1413b5b10_0 *a1, uint32_t a2);
struct s_1413b5bc0_0 *sub_1413b5b40(struct s_1413b5b40_0 *a1, uint64_t a2, uint32_t a3, struct s_1413b5bc0_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);
struct s_1413b5bc0_0 *sub_1413b5bc0(struct s_1413b5bc0_0 *a1, uint32_t a2, struct s_1413b5bc0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
