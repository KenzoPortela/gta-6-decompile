#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14166aa80_0 s_140886070_0
#define s_14166aac0_0 s_140886070_0
#define s_14166aac0_32 s_140886070_32
#define s_14166ab70_32 s_140007210_32

struct s_14166ab70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[260];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166ab70_0) == 269, "");

struct s_140886070_0;
struct s_140886070_0;
struct s_14166ab70_0;

void sub_14166aa80(struct s_14166aa80_0 *a1);
void sub_14166aac0(struct s_14166aac0_0 *a1, uint8_t a2);
void sub_14166ab70(struct s_14166ab70_0 *a1);

#ifdef __cplusplus
}
#endif
