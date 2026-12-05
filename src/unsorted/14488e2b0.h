#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488e2b0_32 s_140034eb0_35

struct s_14488e2b0_0 {
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[4];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e2b0_0) == 536, "");

struct s_14488e2b0_0;

int32_t sub_14488e2b0(struct s_14488e2b0_0 *a1);

#ifdef __cplusplus
}
#endif
