#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea5fe0_32 s_140001550_32

struct s_145ea5fe0_16 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea5fe0_16) == 392, "");

struct s_145ea5fe0_16;

struct s_145ea5fe0_16 *sub_145ea5fe0(void);

#ifdef __cplusplus
}
#endif
