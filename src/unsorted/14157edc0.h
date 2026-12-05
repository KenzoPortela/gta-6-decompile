#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157ee10_32 s_140495c30_32
#define s_14157edc0_0 s_1405dda60_32

struct s_14157ee10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ee10_0) == 48, "");

struct s_1405dda60_32;
struct s_14157ee10_0;

extern uint64_t g_14ab76118;

void sub_14157edc0(struct s_14157edc0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14157ee10(struct s_14157ee10_0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
