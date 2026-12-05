#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da4c60_0 s_140006c10_32
#define s_144da4d00_33 s_14000b810_32
#define s_144da4d50_33 s_14000b810_32
#define s_144da54f0_1 s_140034e90_1
#define s_144da5670_0 s_140034e90_1

struct s_144da4d00_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da4d00_32) == 176, "");
struct s_144da4d50_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da4d50_32) == 176, "");
#define s_144da4c60_32 class_14667aad0

struct class_14667aad0;
struct class_14667ab40;
struct s_140006c10_32;
struct s_140034e90_1;
struct s_140034e90_1;

void sub_144da4c60(struct s_144da4c60_0 *a1, struct s_144da54f0_1 *a2, void *a3);
void class_14667ab40__vf2(struct class_14667ab40 *self, struct s_144da54f0_1 *a2, void *a3, void *a4);
void class_14667aad0__vf2(struct class_14667aad0 *self, struct s_144da5670_0 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
