#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139b800_32 s_1400016d0_33
#define s_14139b800_0 s_141140fe0_0
#define s_14139b800_16 s_14091a020_33
#define s_14139b800_33 s_140001bf0_32
#define s_14139b800_34 s_140001440_32
#define s_14139b800_35 s_140001440_34
#define s_14139b800_37 s_1400027a0_34
#define s_14139b800_38 s_140002320_36
#define s_14139b800_39 s_140001440_34
#define s_14139b800_40 s_14091a020_33
#define s_14139bd40_32 s_140080b90_33
#define s_14139bd40_33 s_140003a10_33

struct s_14139b800_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b800_36) == 160, "");

struct s_141140fe0_0;

void sub_14139b800(struct s_14139b800_0 *a1);
int32_t sub_14139bd30(void);
int8_t sub_14139bd40(uint32_t a1);

#ifdef __cplusplus
}
#endif
