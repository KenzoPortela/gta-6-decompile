#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b94380_33 s_140005030_32

struct s_141b94380_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b94380_32) == 52, "");

struct class_14655f2f0;

int32_t sub_141b94330(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint8_t a4);
int32_t sub_141b94380(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
