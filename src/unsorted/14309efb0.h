#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14309efb0_0 s_140001440_32
#define s_14309f040_0 s_140001440_32
#define s_14309f0d0_32 s_140003340_34

struct s_14309efb0_32 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
    uint8_t _pad_0x1dc0[3576];
    uint32_t f0x2bb8_32;
    uint8_t _pad_0x2bbc[4];
    uint64_t f0x2bc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309efb0_32) == 11208, "");
struct s_14309efb0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309efb0_33) == 16, "");
struct s_14309f0d0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[68];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309f0d0_0) == 160, "");

struct s_140001440_32;
struct s_140001440_32;
struct s_14309f0d0_0;

void sub_14309efb0(struct s_14309efb0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4);
void sub_14309f040(struct s_14309f040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_14309f0d0(struct s_14309f0d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
