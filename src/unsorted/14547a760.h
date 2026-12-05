#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547a760_32 s_140b49640_0

struct s_14547a760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547a760_0) == 380, "");

struct s_14547a760_0;

int8_t sub_14547a760(struct s_14547a760_0 *a1);

#ifdef __cplusplus
}
#endif
