#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da2a00_0 s_144da29d0_0
#define s_144da2be0_0 s_144da29d0_0
#define s_144da29d0_32 s_14036ec80_32
#define s_144da2a00_32 s_144da29d0_32
#define s_144da2be0_32 s_144da29d0_32
#define s_144da2a30_0 s_14000b8b0_2
#define s_144da2af0_0 s_144da2a30_0
#define s_144da2c10_0 s_144da2a30_0
#define s_144da2a30_33 s_140050480_35
#define s_144da2a30_35 s_140050480_35
#define s_144da2af0_34 s_140050480_35
#define s_144da2c10_34 s_140050480_35

struct s_144da29d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da29d0_0) == 25, "");
struct s_144da2a30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2a30_32) == 24, "");
struct s_144da2a30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2a30_34) == 24, "");
struct s_144da2af0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2af0_32) == 48, "");
struct s_144da2af0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2af0_33) == 24, "");
struct s_144da2c10_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2c10_32) == 48, "");
struct s_144da2c10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2c10_33) == 24, "");

struct s_144da29d0_0;
struct s_144da29d0_0;
struct s_14000b8b0_2;
struct s_14000b8b0_2;
struct s_144da29d0_0;
struct s_14000b8b0_2;

void sub_144da2990(uint8_t a1, struct s_144da29d0_0 *a2);
void sub_144da29d0(struct s_144da29d0_0 *a1);
void sub_144da29f0(struct s_144da2a30_0 *a1, int32_t a2);
void sub_144da2a00(struct s_144da2a00_0 *a1);
void sub_144da2a20(struct s_144da2af0_0 *a1, uint8_t a2, int32_t a3);
void sub_144da2a30(struct s_144da2a30_0 *a1, int32_t a2);
void sub_144da2af0(struct s_144da2af0_0 *a1, uint8_t a2, int32_t a3);
void sub_144da2be0(struct s_144da2be0_0 *a1);
void sub_144da2c00(struct s_144da2c10_0 *a1, uint8_t a2, int32_t a3);
void sub_144da2c10(struct s_144da2c10_0 *a1, uint8_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
