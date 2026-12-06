#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dfa950_1 s_141dfa5e0_0
#define s_141dfa950_16 s_1405cff10_3
#define s_141dfa950_32 s_1405cff10_3

struct s_141dfa5e0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfa5e0_0) == 16, "");
struct s_141dfa950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfa950_0) == 16, "");

struct s_141dfa5e0_0;
struct s_141dfa950_0;
struct s_141dfa5e0_0;

uint64_t sub_141dfa5e0(struct s_141dfa5e0_0 *a1, void *a2, uint64_t a3);
void sub_141dfa950(struct s_141dfa950_0 *a1, struct s_141dfa950_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
