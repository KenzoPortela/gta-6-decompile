#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145870980_0 s_1400016d0_33
#define s_145870980_32 s_140073c90_0
#define s_145870bd0_0 s_140073c90_0
#define s_145870980_33 s_1400fb700_33
#define s_145870980_34 s_140a54d90_32
#define s_145870980_35 s_1406710f0_33
#define s_145870980_36 s_140a54d90_32
#define s_145870bb0_16 s_140001830_35
#define s_145870bb0_32 s_140001830_35
#define s_141b6fba0_0 s_1400016d0_33

struct s_145870980_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145870980_2) == 98, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_145870980_2;
struct s_140073c90_0;

void sub_145870980(struct s_145870980_0 *a1, uint32_t a2, struct s_145870980_2 *a3);
void sub_145870b70(struct s_141b6fba0_0 *a1);
uint64_t sub_145870b90(void);
void sub_145870bb0(struct s_141b6fba0_0 *a1, uint64_t a2);
uint64_t sub_145870bd0(struct s_145870bd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
