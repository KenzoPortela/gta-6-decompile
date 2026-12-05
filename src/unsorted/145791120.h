#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145791120_35 s_1406d45e0_36
#define s_145791120_36 s_1406d45e0_37
#define s_145791120_32 s_140001550_32
#define s_145791120_34 s_140101320_33
#define s_145791120_37 s_140003a10_33
#define s_145791120_38 s_140003fc0_33

struct s_145791120_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791120_33) == 144, "");

void sub_145791120(uint32_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
