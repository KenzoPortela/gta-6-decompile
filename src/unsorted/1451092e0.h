#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451092e0_2 s_140254250_0
#define s_1451092e0_1 s_140254250_1
#define s_1451092e0_39 s_1421f9b10_47
#define s_1451092e0_32 s_140001550_32
#define s_1451092e0_34 s_140003a10_33
#define s_1451092e0_35 s_1421ff4f0_35
#define s_1451092e0_36 s_140003a10_33
#define s_1451092e0_37 s_140309e30_32
#define s_1451092e0_38 s_140115ab0_43
#define s_1451092e0_40 s_140003a10_33

struct s_1451092e0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451092e0_33) == 42, "");
struct s_1451092e0_41 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451092e0_41) == 612, "");
struct s_1451092e0_42 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451092e0_42) == 64, "");
#define s_1451092e0_0 class_1462e6510

#define s_1451092e0_0 class_1462e6510
struct class_1462e6510;
struct s_140254250_1;
struct s_140254250_0;

int32_t sub_1451092e0(struct s_1451092e0_0 *a1, struct s_1451092e0_1 *a2, struct s_1451092e0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
