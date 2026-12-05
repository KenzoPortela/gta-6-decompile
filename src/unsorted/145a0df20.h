#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a0df90_0 s_145a0df20_0
#define s_145a0df20_32 s_140001550_32
#define s_145a0df20_33 s_140003a10_33
#define s_145a0df20_34 s_140003fc0_33
#define s_145a0df90_32 s_140001550_32
#define s_145a0df90_33 s_140003a10_33

struct s_145a0df20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[68];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[72];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0df20_0) == 89, "");

struct s_145a0df20_0;
struct s_145a0df20_0;

struct s_145a0df20_0 *sub_145a0df20(struct s_145a0df20_0 *a1);
void sub_145a0df90(struct s_145a0df90_0 *a1);

#ifdef __cplusplus
}
#endif
