#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e8260_0 s_140c39010_0
#define s_1437e8260_32 s_140001550_32
#define s_1437e8260_34 s_140001440_34
#define s_1437e8260_35 s_140003a10_33
#define s_1437e8260_36 s_140003a10_33
#define s_1437e8260_37 s_14027a5a0_34
#define s_14300cfb0_0 s_14156c390_33

struct s_1437e8260_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[40];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e8260_33) == 68, "");

struct s_14156c390_33;
struct s_140c39010_0;

uint64_t sub_1437e8260(struct s_1437e8260_0 *a1, uint32_t a2);
void sub_1437e8480(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
