#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eba090_32 s_14002cd70_36

struct s_143eba090_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eba090_0) == 149, "");

struct s_143eba090_0;

int32_t sub_143eba090(struct s_143eba090_0 *a1);

#ifdef __cplusplus
}
#endif
