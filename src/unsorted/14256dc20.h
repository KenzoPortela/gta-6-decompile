#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256dc20_32 s_140001550_32
#define s_14256dc20_33 s_140003a10_33

struct s_14256dc20_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[6];
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256dc20_16) == 20, "");

struct s_14256dc20_16;

struct s_14256dc20_16 *sub_14256dc20(void);

#ifdef __cplusplus
}
#endif
