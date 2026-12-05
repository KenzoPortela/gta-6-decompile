#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230bbe0_32 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230bbe0_32) == 852, "");

int32_t sub_14230bb90(void *a1, void *a2, uint8_t a3);
uint64_t sub_14230bbe0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
