#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184dc80_33 s_14000b810_32
#define s_144da54f0_1 s_140034e90_1

struct s_14184dc80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184dc80_0) == 144, "");
struct s_14184dc80_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184dc80_32) == 176, "");
#define s_14184dcf0_32 class_146560330

struct s_14184dc80_0;
struct s_140034e90_1;

void sub_14184dc80(struct s_14184dc80_0 *a1, struct s_144da54f0_1 *a2);
uint64_t sub_14184dcf0(void *a1);
void sub_14184dd60(void *a1);

#ifdef __cplusplus
}
#endif
