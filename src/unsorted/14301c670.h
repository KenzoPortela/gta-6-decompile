#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14301c670_32 s_140057c80_38
#define s_14301c670_33 s_140613f30_0
#define s_14301c670_34 s_140057c80_38

struct s_14301c670_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301c670_0) == 64, "");

struct s_14301c670_0;

int8_t sub_14301c670(struct s_14301c670_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
