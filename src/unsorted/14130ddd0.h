#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130ddd0_0 s_1400016d0_33
#define s_14130ddd0_32 s_140001550_32
#define s_14130ddd0_33 s_141173760_34
#define s_14130ddd0_34 s_140003a10_33
#define s_14130ddd0_36 s_140065f80_32
#define s_14130ddd0_37 s_140003a10_33
#define s_14130ddd0_38 s_140003a10_33

struct s_14130ddd0_35 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ddd0_35) == 5154, "");

struct s_1400016d0_33;

uint64_t sub_14130ddd0(struct s_14130ddd0_0 *a1);

#ifdef __cplusplus
}
#endif
