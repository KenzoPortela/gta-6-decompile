#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14285ce60_33 s_14003eee0_32
#define s_14285ce60_34 s_14001a900_33

struct s_14285ce60_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285ce60_32) == 96, "");

int8_t sub_14285ce60(uint32_t a1);

#ifdef __cplusplus
}
#endif
