#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f202c0_16 s_140150c30_32
#define s_144f202c0_32 s_140150c30_32
#define s_144f20320_16 s_140150c90_32
#define s_144f20320_32 s_140150c90_32

struct s_144f202c0_0 {
    uint8_t _pad_0x0[217784];
    uint64_t f0x352b8_64;
    uint64_t f0x352c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f202c0_0) == 217800, "");
struct s_144f20320_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20320_0) == 136, "");

struct s_144f202c0_0;
struct s_140150c30_32;
struct s_144f20320_0;
struct s_140150c90_32;

struct s_144f202c0_16 *sub_144f202c0(struct s_144f202c0_0 *a1);
struct s_144f20320_16 *sub_144f20320(struct s_144f20320_0 *a1);

#ifdef __cplusplus
}
#endif
