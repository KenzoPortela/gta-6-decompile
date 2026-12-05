#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8c190_32 s_140001550_32
#define s_145e8c190_33 s_140003a10_33
#define s_145e8c190_35 s_14003aff0_32
#define s_145e8c190_36 s_140003a10_33
#define s_141323950_0 s_1400016d0_33

struct s_145e8c190_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8c190_34) == 128, "");

struct s_1400016d0_33;

int32_t sub_145e8c190(struct s_141323950_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
