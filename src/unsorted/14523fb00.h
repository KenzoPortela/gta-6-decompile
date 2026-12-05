#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523fb00_32 s_1400016d0_33
#define s_14523fb40_32 s_14005b270_35

struct s_14523fb00_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523fb00_0) == 1049, "");

struct s_14523fb00_0;

void sub_14523fb00(struct s_14523fb00_0 *a1);
int8_t sub_14523fb40(uint32_t a1);

#ifdef __cplusplus
}
#endif
