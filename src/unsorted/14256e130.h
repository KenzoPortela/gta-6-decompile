#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256e170_32 s_140001550_32
#define s_14256e170_33 s_140003a10_33
#define s_14256e170_34 s_140003fc0_33
#define s_14256e170_35 s_140003a10_33

struct s_14256e170_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e170_0) == 21, "");

struct s_14256e170_0;

struct s_14256e170_0 *sub_14256e130(void);
void sub_14256e160(uint64_t a1, struct s_14256e170_0 *a2);
struct s_14256e170_0 *sub_14256e170(struct s_14256e170_0 *a1);

#ifdef __cplusplus
}
#endif
