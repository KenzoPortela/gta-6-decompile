#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d58700_32 s_140049890_33
#define s_143d58700_33 s_140049890_34

struct s_143d58700_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[2];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58700_0) == 260, "");

struct s_143d58700_0;

uint64_t sub_143d58700(struct s_143d58700_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
