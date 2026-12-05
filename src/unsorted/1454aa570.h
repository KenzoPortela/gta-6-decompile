#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454aa570_32 s_140001550_32
#define s_1454aa570_33 s_140001550_33
#define s_1454aa570_34 s_140c40b50_0
#define s_1454aa570_35 s_140003a10_33
#define s_1454aa570_37 s_140003a10_33

struct s_1454aa570_36 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[3004];
    uint32_t f0x1390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454aa570_36) == 5012, "");

void sub_1454aa570(void);

#ifdef __cplusplus
}
#endif
