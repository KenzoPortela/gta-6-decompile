#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145791c60_0 s_14057bf40_0

struct s_145791c60_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791c60_1) == 68, "");
struct s_145791c60_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791c60_2) == 76, "");

struct class_1463cd5f0;
struct s_141633eb0_1;
struct s_145791c60_1;
struct s_145791c60_2;

void sub_145791c60(struct class_1463cd5f0 *a1, struct s_145791c60_1 *a2, struct s_145791c60_2 *a3);
int32_t sub_145791e50(struct s_141633eb0_1 *a1);
uint64_t sub_145791ea0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
