#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cbab0_0 s_1407f0420_0
#define s_1455cbab0_32 s_14516d8f0_32
#define s_1455cbab0_33 s_14516d8f0_33

struct s_1455cbab0_2 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint32_t f0x2_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cbab0_2) == 8, "");

struct class_1465f4440;
struct s_1455cbab0_2;


#ifdef __cplusplus
}
#endif
