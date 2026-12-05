#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c39a90_34 s_1400016d0_33
#define s_145c39a90_33 s_1418d0340_0
#define s_145c39a90_0 s_140c958e0_0
#define s_145c39a90_1 s_1457e09b0_1
#define s_145c39a90_32 s_140001550_32
#define s_145c39a90_35 s_140003340_34
#define s_145c39a90_36 s_1400019e0_34
#define s_145c39a90_37 s_140003a10_33
#define s_145c39a90_39 s_140e2dda0_44
#define s_145c39a90_40 s_140003a10_33
#define s_145c39a90_41 s_140127da0_36
#define s_145c39a90_42 s_140003a10_33
#define s_145c39a90_43 s_140003a10_33
#define s_145c39f80_32 s_140002320_36

struct s_145c39a90_38 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c39a90_38) == 48, "");

struct s_140c958e0_0;
struct s_1457e09b0_1;

uint64_t sub_145c39a90(struct s_145c39a90_0 *a1, struct s_145c39a90_1 *a2);
void *sub_145c39f80(uint32_t a1);

#ifdef __cplusplus
}
#endif
