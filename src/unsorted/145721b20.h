#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145721c10_32 s_14003bdc0_0
#define s_145721cd0_1 s_140efaa80_0
#define s_145721b80_0 s_140015390_0
#define s_145721c10_0 s_145721b80_0
#define s_145721c10_33 s_140001830_35
#define s_145721cd0_32 s_140b009e0_33
#define s_145721cd0_33 s_140052c00_37
#define s_145721cd0_34 s_1402e0eb0_32

struct s_145721cd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[28];
    uint64_t f0xbc_64;
    uint8_t _pad_0xc4[12];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145721cd0_0) == 209, "");

struct s_140015390_0;
struct s_140015390_0;
struct s_145721cd0_0;
struct s_140efaa80_0;

void sub_145721b20(struct s_145721b80_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_145721b60(struct s_145721b80_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_145721b70(void *a1, struct s_145721cd0_1 *a2);
int8_t sub_145721b80(struct s_145721b80_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_145721c10(struct s_145721c10_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_145721cd0(struct s_145721cd0_0 *a1, struct s_145721cd0_1 *a2);

#ifdef __cplusplus
}
#endif
