#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d9650_2 s_140cac2c0_32
#define s_1445d9b30_32 s_14006fd70_32
#define s_1445d9ba0_32 s_140807830_32
#define s_1445d9be0_32 s_140807830_32

struct s_1445d9760_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9760_32) == 24, "");
struct s_1445d9760_33 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9760_33) == 176, "");
struct s_1445d9760_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9760_34) == 32, "");
struct s_1445d9930_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9930_32) == 24, "");
struct s_1445d9ae0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[33];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9ae0_32) == 58, "");
struct s_1445d9b30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9b30_33) == 24, "");
struct s_1445d9be0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9be0_33) == 24, "");
struct s_1445d9c50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9c50_1) == 72, "");
struct s_1445d9cd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9cd0_32) == 24, "");
struct s_1445d9d20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9d20_32) == 24, "");

struct class_14663bde0;
struct s_140cac2c0_32;
struct s_1445d9c50_1;

extern uint64_t g_149e306f0;
extern v128_t g_149e30f40;

void sub_1445d9650(void *a1, uint64_t a2, struct s_1445d9650_2 *a3);
void sub_1445d9670(void);
void sub_1445d96a0(void *a1);
void sub_1445d96c0(void *a1);
uint64_t class_14663bde0__vf13(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t class_14663bde0__vf16(uint64_t a1, uint64_t a2);
uint64_t class_14663bde0__vf17(uint64_t a1, uint64_t a2);
uint64_t class_14663bde0__vf18(uint64_t a1, uint64_t a2, uint64_t a3);
int32_t sub_1445d9d90(void);
int32_t class_146568d30__vf2(void);

#ifdef __cplusplus
}
#endif
