#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145042a10_0 s_140467af0_32
#define s_145042b60_32 s_1402e0870_1
#define s_145042b60_34 s_1400f0f10_33

struct s_145042b60_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145042b60_33) == 232, "");

struct s_140467af0_32;

int32_t sub_145042a10(struct s_145042a10_0 *a1, uint32_t a2, uint8_t a3, void *a4);
int32_t sub_145042b60(uint8_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
