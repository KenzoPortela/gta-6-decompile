#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14367a4f0_2 s_140001550_33
#define s_14367a4f0_3 s_140001550_33

struct s_14367a4f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[16];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14367a4f0_0) == 36, "");

struct s_14367a4f0_0;
struct s_140001550_33;
struct s_140001550_33;

struct s_14367a4f0_0 *sub_14367a4f0(struct s_14367a4f0_0 *a1, uint32_t a2, struct s_14367a4f0_2 *a3, struct s_14367a4f0_3 *a4);

#ifdef __cplusplus
}
#endif
