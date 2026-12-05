#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ba8ff0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[17420];
    uint64_t f0x4410_64;
    uint64_t f0x4418_64;
    uint32_t f0x4420_32;
    uint8_t _pad_0x4424[8];
    uint32_t f0x442c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8ff0_32) == 17456, "");

void sub_145ba8ff0(void);

#ifdef __cplusplus
}
#endif
