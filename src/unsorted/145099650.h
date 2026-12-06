#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145099650_33 s_14016cf40_0
#define s_145099650_32 s_140001140_32
#define s_145099650_34 s_1401ef610_36
#define s_1450998e0_33 s_1401ef610_36
#define s_1450999c0_32 s_140001340_32

struct s_145099650_0 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099650_0) == 816, "");
struct s_1450998e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450998e0_0) == 24, "");
struct s_1450998e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450998e0_1) == 12, "");
struct s_1450998e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450998e0_32) == 32, "");
#define s_145099650_1 class_1467236a0

struct s_145099650_0;
#define s_145099650_1 class_1467236a0
struct class_1467236a0;
struct s_1450998e0_0;
struct s_1450998e0_1;

extern const uint8_t g_146723790[];
extern const uint8_t g_146723b38[];

void sub_145099650(struct s_145099650_0 *a1, struct s_145099650_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1450998c0(void *a1, struct s_1450998e0_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1450998e0(struct s_1450998e0_0 *a1, struct s_1450998e0_1 *a2, uint32_t a3);
float sub_1450999c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
int32_t sub_145099b30(uint32_t a1);
int32_t sub_145099b50(void *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
