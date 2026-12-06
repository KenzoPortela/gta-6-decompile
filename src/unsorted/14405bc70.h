#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405bc70_32 s_140001550_32
#define s_14405bc70_33 s_140003a10_33
#define s_14405bc70_34 s_140003fc0_33

struct s_14405bc70_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405bc70_16) == 20, "");

struct s_14405bc70_16;

struct s_14405bc70_16 *sub_14405bc70(void);

#ifdef __cplusplus
}
#endif
