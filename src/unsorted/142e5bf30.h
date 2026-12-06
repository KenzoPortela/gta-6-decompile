#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e5bfd0_0 s_140173500_0

struct s_142e5bf30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e5bf30_0) == 20, "");

struct class_14659e650;
struct s_142e5bf30_0;
struct s_140173500_0;

extern uint64_t g_146a3cd68;

void sub_142e5bf30(struct s_142e5bf30_0 *a1);
struct class_14659e650 *sub_142e5bf70(void);
struct s_142e5bfd0_0 *sub_142e5bf80(void);
void sub_142e5bfb0(uint64_t a1, struct s_142e5bfd0_0 *a2);
void sub_142e5bfc0(uint64_t a1, struct s_142e5bf30_0 *a2);
struct s_142e5bfd0_0 *sub_142e5bfd0(struct s_142e5bfd0_0 *a1);

#ifdef __cplusplus
}
#endif
