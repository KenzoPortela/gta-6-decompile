#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150a120_36 s_140007c20_0
#define s_14150a120_37 s_14002eb40_35
#define s_141509f20_33 s_14003a110_32
#define s_141509f20_34 s_140a6d9a0_34
#define s_141509f20_35 s_140a6d9a0_34
#define s_141509f20_37 s_140066da0_33
#define s_141509f20_38 s_140a6d9a0_34
#define s_14150a120_32 s_140003a10_33
#define s_14150a120_35 s_1404db220_41
#define s_14150a120_38 s_140108a20_32
#define s_14150a120_39 s_1400095a0_32
#define s_14150a120_42 s_140066dc0_40
#define s_144e25680_0 s_1400016d0_33

struct s_141509f20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509f20_32) == 72, "");
struct s_141509f20_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509f20_36) == 72, "");
struct s_14150a120_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a120_0) == 24, "");
struct s_14150a120_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a120_34) == 72, "");
struct s_14150a120_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a120_40) == 16, "");
struct s_14150a120_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a120_41) == 40, "");
#define s_14150a120_33 class_146208640
#define s_14150a0a0_1 class_146303640
#define s_14150a0e0_1 class_146303640
#define s_141509f20_2 class_146528800

#define s_141509f20_2 class_146528800
struct class_146528800;
#define s_14150a0a0_1 class_146303640
struct class_146303640;
#define s_14150a0e0_1 class_146303640
struct class_146303640;
struct s_14150a120_0;
struct s_142c15bc0_0;
struct s_1400016d0_33;

uint64_t sub_141509f20(void *a1, struct s_144e25680_0 *a2, struct s_141509f20_2 *a3);
int32_t sub_14150a0a0(uint64_t a1, struct s_14150a0a0_1 *a2);
int32_t sub_14150a0e0(uint64_t a1, struct s_14150a0e0_1 *a2);
uint64_t sub_14150a120(struct s_14150a120_0 *a1, uint32_t a2, struct s_142c15bc0_0 *a3, uint128_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
