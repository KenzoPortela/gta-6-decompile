#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b22a0_32 s_140001550_32
#define s_1415b22a0_33 s_140001440_32
#define s_1415b22a0_34 s_140003a10_33
#define s_14543fc60_0 s_140030170_0

struct s_1415b22a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b22a0_0) == 16, "");

struct s_1415b22a0_0;
struct s_140030170_0;

int8_t sub_1415b22a0(struct s_1415b22a0_0 *a1, uint32_t a2, uint64_t a3);
int8_t sub_1415b2350(struct s_14543fc60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
