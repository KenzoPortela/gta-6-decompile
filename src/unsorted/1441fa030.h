#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441fa060_0 {
    uint8_t _pad_0x0[804];
    uint32_t f0x324_32;
    uint8_t _pad_0x328[20];
    uint8_t f0x33c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441fa060_0) == 829, "");

struct s_1441fa060_0;

void sub_1441fa030(uint8_t a1, uint32_t a2);
void sub_1441fa060(struct s_1441fa060_0 *a1, uint8_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
