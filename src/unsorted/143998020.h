#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998020_0 s_141705720_32
#define s_143998020_32 s_140001140_32
#define s_141705720_32 s_140120140_32

struct s_143998020_33 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998020_33) == 385, "");

struct s_140120140_32;

void sub_143998020(struct s_143998020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
