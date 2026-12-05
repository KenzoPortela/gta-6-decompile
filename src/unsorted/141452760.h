#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141452760_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452760_0) == 152, "");

struct s_141452760_0;

int8_t sub_141452760(struct s_141452760_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
