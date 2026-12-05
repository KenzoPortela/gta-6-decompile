#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8c240_32 s_140001550_32
#define s_142e8c240_33 s_140003a10_33
#define s_142e8c240_34 s_140003fc0_33
#define s_142e8c240_35 s_140003a10_33
#define s_142e8c240_36 s_1400fb5b0_0
#define s_142e8c4d0_0 s_142e8c240_36
#define s_142e8c630_36 s_142e8c240_36
#define s_142e8c240_38 s_140003a10_33
#define s_142e8c240_40 s_14003bf10_33
#define s_142e8c240_41 s_140003ab0_36
#define s_142e8c4a0_1 s_142e8c4a0_0
#define s_142e8c4d0_33 s_1400f25f0_32
#define s_142e8c630_0 s_142e8c240_0
#define s_142e8c630_32 s_140001550_32
#define s_142e8c630_33 s_140003a10_33
#define s_142e8c630_34 s_140003fc0_33
#define s_142e8c630_35 s_140003a10_33
#define s_142e8c630_38 s_140003a10_33
#define s_142e8c630_40 s_14003bf10_33
#define s_142e8c630_41 s_140003ab0_36

struct s_142e8c240_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c240_0) == 28, "");
struct s_142e8c240_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c240_37) == 24, "");
struct s_142e8c240_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c240_39) == 24, "");
struct s_142e8c4a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c4a0_0) == 28, "");
struct s_142e8c4d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c4d0_32) == 24, "");
struct s_142e8c630_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c630_37) == 24, "");
struct s_142e8c630_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8c630_39) == 24, "");
#define s_142e8c240_42 class_146628a10
#define s_142e8c630_42 class_146628a10

struct s_142e8c240_0;
struct s_142e8c4a0_0;
struct s_142e8c4a0_0;
struct s_1400fb5b0_0;
struct s_142e8c240_0;

void sub_142e8c240(struct s_142e8c240_0 *a1);
void sub_142e8c4a0(struct s_142e8c4a0_0 *a1, struct s_142e8c4a0_1 *a2);
void *sub_142e8c4d0(struct s_142e8c4d0_0 *a1, void *a2);
void sub_142e8c630(struct s_142e8c630_0 *a1);

#ifdef __cplusplus
}
#endif
