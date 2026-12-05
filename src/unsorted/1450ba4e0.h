#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ba8b0_32 s_1400016d0_33
#define s_1450baa40_32 s_1400016d0_33
#define s_1450babf0_32 s_1400016d0_33
#define s_1450baa40_35 s_140007c20_0
#define s_1450ba8b0_36 s_14002ca80_1
#define s_1450baa40_36 s_14002ca80_1
#define s_1450ba8b0_35 s_14006aa70_0
#define s_1450ba4e0_39 s_14011d5f0_0
#define s_1450ba7e0_1 s_14011d5f0_0
#define s_1450ba8b0_1 s_14011d5f0_0
#define s_1450ba4e0_33 s_140221a80_32
#define s_1450ba4e0_34 s_140001830_35
#define s_1450ba4e0_36 s_1400856c0_33
#define s_1450ba8b0_34 s_1400856c0_33
#define s_1450baa10_33 s_1401aded0_32
#define s_1450baa40_37 s_140196dd0_0
#define s_1450baa40_38 s_14014a8e0_49
#define s_1450babf0_33 s_1400856c0_33

struct s_1450ba4e0_37 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ba4e0_37) == 232, "");
struct s_1450ba4e0_38 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[107];
    uint8_t f0x9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ba4e0_38) == 156, "");
struct s_1450ba7e0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint16_t f0x44_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ba7e0_2) == 70, "");
struct s_1450baa10_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450baa10_32) == 232, "");
struct s_1450baa40_34 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450baa40_34) == 276, "");
struct s_1450baa40_39 {
    uint8_t _pad_0x0[30];
    uint16_t f0x1e_16;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450baa40_39) == 40, "");
struct s_1450babf0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[372];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[11];
    uint32_t f0x188_32;
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450babf0_34) == 400, "");
#define s_1450ba8b0_33 class_146208640
#define s_1450baa40_33 class_146208640
#define s_1450ba4e0_35 class_1462e68f0
#define s_1450ba4e0_32 class_1463e5de0
#define s_1450ba4e0_0 class_14646fb50
#define s_1450ba7e0_0 class_14646fb50
#define s_1450ba8b0_0 class_14646fb50
#define s_1450baa40_0 class_14646fb50
#define s_1450babf0_0 class_14646fb50

#define s_1450ba4e0_0 class_14646fb50
struct class_14646fb50;
#define s_1450ba7e0_0 class_14646fb50
struct class_14646fb50;
struct s_14011d5f0_0;
struct s_1450ba7e0_2;
#define s_1450ba8b0_0 class_14646fb50
struct class_14646fb50;
struct s_14011d5f0_0;
#define s_1450baa40_0 class_14646fb50
struct class_14646fb50;
#define s_1450babf0_0 class_14646fb50
struct class_14646fb50;

void sub_1450ba4e0(struct s_1450ba4e0_0 *a1);
void sub_1450ba7e0(struct s_1450ba7e0_0 *a1, struct s_1450ba7e0_1 *a2, struct s_1450ba7e0_2 *a3);
int32_t sub_1450ba8b0(struct s_1450ba8b0_0 *a1, struct s_1450ba8b0_1 *a2);
void *sub_1450baa10(uint32_t a1, void *a2, uint32_t a3);
void sub_1450baa40(struct s_1450baa40_0 *a1);
void sub_1450babf0(struct s_1450babf0_0 *a1);

#ifdef __cplusplus
}
#endif
