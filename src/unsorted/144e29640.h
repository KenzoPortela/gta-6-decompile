#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e296b0_1 s_14002dab0_0
#define s_144e296b0_0 s_140150b70_32
#define s_144e298a0_0 s_140096f50_198

struct s_144e29640_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e29640_0) == 16, "");
struct s_144e29640_1 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e29640_1) == 176, "");
struct s_144e296b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e296b0_32) == 12, "");

struct s_144e29640_0;
struct s_144e29640_1;
struct s_140150b70_32;
struct s_14002dab0_0;
struct s_140096f50_198;

extern const uint8_t g_146767d80[];

uint64_t sub_144e29640(struct s_144e29640_0 *a1, struct s_144e29640_1 *a2);
void sub_144e296b0(struct s_144e296b0_0 *a1, struct s_144e296b0_1 *a2);
uint64_t sub_144e298a0(struct s_144e298a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
