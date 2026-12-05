#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d9ab0_32 s_14143b1a0_55
#define s_1455d9ab0_34 s_140166af0_37

struct s_1455d9ab0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d9ab0_33) == 40, "");
struct s_1455d9ab0_35 {
    uint8_t _pad_0x0[310];
    uint16_t f0x136_16;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[133752];
    uint16_t f0x20bbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d9ab0_35) == 134078, "");

int32_t sub_1455d9ab0(void);

#ifdef __cplusplus
}
#endif
