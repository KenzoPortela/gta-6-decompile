#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141583ec0_0 s_140014c20_0
#define s_141583ec0_2 s_140003fc0_0
#define s_141583ec0_32 s_140001550_32
#define s_141583ec0_33 s_140313580_33
#define s_141583ec0_34 s_140003a10_33
#define s_141583ec0_35 s_140003fc0_33
#define s_141583ec0_36 s_140003a10_33
#define s_141583ec0_37 s_140003ab0_36
#define s_141583ec0_39 s_1400cacd0_33
#define s_141583ec0_40 s_140003ab0_36

struct s_141583ec0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583ec0_38) == 16, "");

struct s_140014c20_0;
struct s_140003fc0_0;

void sub_141583ec0(struct s_141583ec0_0 *a1, uint32_t a2, struct s_141583ec0_2 *a3);

#ifdef __cplusplus
}
#endif
