#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aca9b0_32 s_14005bce0_43
#define s_142acaa00_1 s_1400f9670_36

struct s_142aca9b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aca9b0_0) == 24, "");
struct s_142acaa00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142acaa00_0) == 16, "");

struct s_142aca9b0_0;
struct s_142acaa00_0;
struct s_1400f9670_36;

void sub_142aca9b0(struct s_142aca9b0_0 *a1);
void sub_142acaa00(struct s_142acaa00_0 *a1, struct s_142acaa00_1 *a2);

#ifdef __cplusplus
}
#endif
