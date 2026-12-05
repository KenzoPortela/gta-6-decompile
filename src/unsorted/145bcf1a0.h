#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bcf290_0 s_1441e0fe0_0
#define s_145bcf290_32 s_140101200_32
#define s_145bcf290_33 s_140101200_32

struct s_145bcf1c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bcf1c0_0) == 25, "");
struct s_145bcf1c0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bcf1c0_2) == 104, "");
struct s_145bcf290_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bcf290_34) == 96, "");

struct s_145bcf1c0_0;
struct s_145bcf1c0_2;
struct s_1441e0fe0_0;

void sub_145bcf1a0(uint64_t a1, struct s_145bcf1c0_2 *a2);
void sub_145bcf1c0(struct s_145bcf1c0_0 *a1, void *a2, struct s_145bcf1c0_2 *a3);
void sub_145bcf290(struct s_145bcf290_0 *a1);

#ifdef __cplusplus
}
#endif
