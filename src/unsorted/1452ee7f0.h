#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ee7f0_32 s_1401338a0_32
#define s_1452ee900_32 s_140054f30_32
#define s_1452ee900_33 s_140257580_34
#define s_1452ee900_34 s_140014250_35

struct s_1452ee900_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[72];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ee900_0) == 400, "");

struct s_1452ee900_0;

void sub_1452ee7f0(void);
void sub_1452ee900(struct s_1452ee900_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
