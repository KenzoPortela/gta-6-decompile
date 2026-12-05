#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441e4e90_33 s_140008d40_0
#define s_1441e4e90_34 s_140008d40_0
#define s_1441e4e90_32 s_140082520_32
#define s_14047eb00_0 s_140008d40_0

struct s_1441e4e90_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e4e90_0) == 192, "");
struct s_1441e4e90_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e4e90_35) == 32, "");

struct s_140008d40_0;
struct s_1441e4e90_0;

void sub_1441e4e80(struct s_1441e4e90_0 *a1, struct s_14047eb00_0 *a2);
void sub_1441e4e90(struct s_1441e4e90_0 *a1, struct s_14047eb00_0 *a2);

#ifdef __cplusplus
}
#endif
