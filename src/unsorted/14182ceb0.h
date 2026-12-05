#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182ceb0_0 s_1400016d0_33
#define s_14182cf00_32 s_1405334e0_37
#define s_1412eaae0_0 s_14006a130_0

struct s_14182cf00_0 {
    uint8_t _pad_0x0[2868];
    uint32_t f0xb34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182cf00_0) == 2872, "");

struct s_14006a130_0;
struct s_1400016d0_33;
struct s_14182cf00_0;

uint64_t sub_14182ceb0(struct s_14182ceb0_0 *a1, struct s_1412eaae0_0 *a2);
uint64_t sub_14182cf00(struct s_14182cf00_0 *a1);

#ifdef __cplusplus
}
#endif
