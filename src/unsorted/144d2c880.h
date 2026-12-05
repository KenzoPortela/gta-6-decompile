#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d2c8b0_32 s_1400095a0_32
#define s_144d2c8e0_2 s_14059c4b0_32
#define s_144d2c8e0_34 s_1409d0020_35
#define s_144d2c8e0_35 s_140026960_0
#define s_144d2c980_32 s_140026960_0
#define s_144d2c9e0_32 s_140007210_32
#define s_144d2cd60_32 s_1445eb160_32
#define s_144d2cf00_0 s_140d06fa0_0
#define s_144d2cfa0_32 s_1445eb160_32
#define s_140d06a40_0 s_14041fc70_0
#define s_145490090_0 s_14041fc70_0

struct s_144d2c8e0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c8e0_32) == 160, "");
struct s_144d2c8e0_33 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c8e0_33) == 480, "");

struct class_14672f150;
struct s_14041fc70_0;
struct s_14059c4b0_32;
struct s_140d06fa0_0;
struct s_14041fc70_0;

extern const uint8_t g_14672f150[];

void sub_144d2cd60(void *a1);
void sub_144d2cf00(struct s_144d2cf00_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
