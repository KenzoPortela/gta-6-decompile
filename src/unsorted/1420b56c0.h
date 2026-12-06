#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b56c0_32 s_140001550_32
#define s_1420b56c0_33 s_140003a10_33
#define s_1420b56c0_34 s_140003fc0_33

struct s_1420b56c0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[47];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b56c0_16) == 100, "");

struct s_1420b56c0_16;

struct s_1420b56c0_16 *sub_1420b56c0(void);

#ifdef __cplusplus
}
#endif
