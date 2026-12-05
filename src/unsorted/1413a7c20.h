#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a7c20_33 s_140005030_32

struct s_1413a7c20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7c20_32) == 26, "");

extern uint8_t g_14a9f6ac8[];
extern uint32_t g_14a9f6acc;
extern uint64_t g_14a9f6ad0;

int32_t sub_1413a7c20(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
