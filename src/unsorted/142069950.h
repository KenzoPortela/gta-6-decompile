#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142069950_1 s_1400016d0_33
#define s_142069950_0 s_140d7e070_36
#define s_142069950_33 s_140213480_33
#define s_1401ff510_0 s_14004d4a0_0

struct s_142069950_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[219952];
            uint32_t f0x35b30_32;
            uint32_t f0x35b34_32;
            uint8_t _pad_0x35b38[220];
            uint8_t f0x35c14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[219952];
            uint64_t f0x35b30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142069950_32) == 220181, "");

struct s_14004d4a0_0;
struct s_140d7e070_36;
struct s_1400016d0_33;

void sub_142069950(struct s_142069950_0 *a1, struct s_142069950_1 *a2, struct s_1401ff510_0 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
