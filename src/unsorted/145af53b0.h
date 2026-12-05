#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af5510_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[84];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[40];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[8];
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af5510_0) == 184, "");

struct class_14654cf30;
struct class_14654d200;
struct class_14654d2c0;
struct class_14654d350;
struct s_145af5510_0;

extern const uint8_t g_14654d830[];
extern const uint8_t g_14654d870[];
extern const uint8_t g_14654d920[];
extern const uint8_t g_14654d960[];

struct s_145af5510_0 *sub_145af5510(struct s_145af5510_0 *a1);

#ifdef __cplusplus
}
#endif
