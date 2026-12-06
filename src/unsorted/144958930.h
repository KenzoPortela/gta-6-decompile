#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144958a30_32 s_14010ab40_32
#define s_144958a30_33 s_14010ab40_32
#define s_144958930_33 s_14005c700_43
#define s_144958930_34 s_1400bd5f0_0
#define s_144958930_35 s_140150220_38
#define s_144958930_36 s_14036e8c0_38
#define s_144958a30_34 s_140218410_32
#define s_144958af0_32 s_14036e8c0_38

struct s_144958930_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958930_1) == 16, "");
struct s_144958930_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958930_32) == 64, "");
struct s_144958af0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958af0_1) == 16, "");
#define s_144958a30_0 class_1466984a0

struct class_1466984a0;
struct s_144958930_1;
struct s_144958af0_1;

uint64_t sub_144958a30(struct class_1466984a0 *a1);

#ifdef __cplusplus
}
#endif
