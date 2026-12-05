#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175d310_0 s_14175ce30_0
#define s_14175d550_0 s_14175ce30_0
#define s_14175d7b0_0 s_14175ce30_0
#define s_14175d310_33 s_14175ce30_32
#define s_14175d310_32 s_14175cfd0_32
#define s_14175d550_32 s_14175cfd0_32
#define s_14175d550_33 s_14175d310_34
#define s_14175d6d0_0 s_14175d310_34
#define s_14175d6f0_1 s_14175d310_34
#define s_14175d310_35 s_140014250_35
#define s_14175d520_0 s_1400095e0_32
#define s_14175d6f0_32 s_1400668b0_32

struct s_14175d310_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d310_34) == 24, "");

struct s_14175ce30_0;
struct s_1400095e0_32;
struct s_14175ce30_0;
struct s_14175d310_34;
struct s_14175d310_34;
struct s_14175ce30_0;

void sub_14175d310(struct s_14175d310_0 *a1);
void *sub_14175d520(struct s_14175d520_0 *a1, uint32_t a2);
void sub_14175d550(struct s_14175d550_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
int8_t sub_14175d6d0(struct s_14175d6d0_0 *a1, uint32_t a2);
int32_t sub_14175d6f0(struct s_14175d7b0_0 *a1, struct s_14175d6f0_1 *a2);
int8_t sub_14175d7b0(struct s_14175d7b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
