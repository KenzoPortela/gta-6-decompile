#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440af7d0_0 s_140b82b80_0
#define s_1440af880_0 s_140456e90_0

struct s_1440af7d0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440af7d0_32) == 72, "");

struct s_140b82b80_0;
struct s_140456e90_0;

int32_t sub_1440af7d0(struct s_1440af7d0_0 *a1);
int8_t sub_1440af850(struct s_1440af880_0 *a1, uint16_t a2);
int8_t sub_1440af860(struct s_1440af880_0 *a1, uint16_t a2);
int8_t sub_1440af880(struct s_1440af880_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
