#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433142b0_32 s_140001550_32
#define s_1433142b0_33 s_140003a10_33
#define s_1433142b0_35 s_14025fab0_36
#define s_1433142b0_36 s_140003a10_33
#define s_1433142b0_37 s_140003a10_33
#define s_1433142b0_38 s_140003a10_33
#define s_1433142b0_39 s_140003a10_33
#define s_1433142b0_40 s_140003a10_33

struct s_1433142b0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433142b0_34) == 4784, "");

uint64_t sub_1433142b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
