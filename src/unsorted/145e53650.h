#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e53650_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[869];
    uint8_t f0x375_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e53650_32) == 886, "");
struct s_145e53650_33 {
    uint8_t _pad_0x0[885];
    uint8_t f0x375_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e53650_33) == 886, "");

int8_t sub_145e53650(void);

#ifdef __cplusplus
}
#endif
