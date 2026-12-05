#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143beb2c0_1 s_142dfb280_37
#define s_143beb460_34 s_142dfb280_37
#define s_143beb4e0_0 s_142dfb280_37
#define s_143beb2c0_0 s_143beb090_36
#define s_143beb460_33 s_143beb090_36
#define s_143beb2c0_32 s_14000c2f0_34
#define s_143beb2c0_34 s_1421c6d00_34
#define s_143beb460_32 s_140001440_32
#define s_143beb090_36 s_1400277e0_0

struct s_143beb2c0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb2c0_33) == 1096, "");
struct s_143beb2c0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb2c0_35) == 1096, "");
struct s_143beb2c0_36 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb2c0_36) == 360, "");
struct s_143beb2c0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb2c0_37) == 1096, "");
struct s_143beb2c0_38 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb2c0_38) == 368, "");
struct s_143beb460_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beb460_0) == 16, "");

struct s_1400277e0_0;
struct s_142dfb280_37;
struct s_143beb460_0;
struct s_142dfb280_37;

void sub_143beb2c0(struct s_143beb2c0_0 *a1, struct s_143beb2c0_1 *a2);
void sub_143beb460(struct s_143beb460_0 *a1);
void sub_143beb4e0(struct s_143beb4e0_0 *a1);

#ifdef __cplusplus
}
#endif
