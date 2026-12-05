#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145813cc0_1 s_141bc33c0_1
#define s_145813cc0_0 s_1423bf440_0

struct s_145813d20_0 {
    uint8_t _pad_0x0[4384];
    uint32_t f0x1120_32;
    uint8_t _pad_0x1124[20];
    uint8_t f0x1138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145813d20_0) == 4409, "");

struct s_1423bf440_0;
struct s_141bc33c0_1;
struct s_145813d20_0;

void sub_145813cc0(struct s_145813cc0_0 *a1, struct s_145813cc0_1 *a2);
void sub_145813d20(struct s_145813d20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
