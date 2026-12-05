#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b177d0_1 s_145b177d0_0
#define s_145b17900_0 s_1405a6a00_1
#define s_141d4eed0_1 s_140196350_32

struct s_145b177d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[2215];
            uint64_t f0x8e0_64;
            uint32_t f0x8e8_32;
            uint8_t _pad_0x8ec[68];
            uint64_t f0x930_64;
            uint32_t f0x938_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2282];
            uint16_t f0x8ea_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b177d0_0) == 2364, "");

struct s_140196350_32;
struct s_145b177d0_0;
struct s_145b177d0_0;
struct s_1405a6a00_1;

struct s_145b177d0_0 *sub_145b177d0(struct s_145b177d0_0 *a1, struct s_145b177d0_1 *a2);
struct s_145b17900_0 *sub_145b17900(struct s_145b17900_0 *a1, struct s_141d4eed0_1 *a2);

#ifdef __cplusplus
}
#endif
