#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ff8f0_16 s_140343b00_0
#define s_1459ff8f0_32 s_140001550_32
#define s_1459ff8f0_35 s_1401ebae0_34

struct s_1459ff8f0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ff8f0_33) == 24, "");
struct s_1459ff8f0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5023];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ff8f0_34) == 5040, "");

struct s_140343b00_0;

struct s_1459ff8f0_16 *sub_1459ff8f0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
