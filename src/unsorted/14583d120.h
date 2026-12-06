#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583d120_16 s_140809480_39

struct s_14583d120_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583d120_32) == 17, "");
struct s_14583d180_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583d180_0) == 120, "");
struct s_14583d180_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583d180_32) == 16, "");
#define s_14583d120_0 class_1463d8f38
#define s_14583d180_1 class_1463d8f38

#define s_14583d120_0 class_1463d8f38
struct class_1463d8f38;
struct s_14583d180_0;
#define s_14583d180_1 class_1463d8f38
struct class_1463d8f38;

void sub_14583d120(struct s_14583d120_0 *a1);
void sub_14583d160(struct s_14583d180_1 *a1);
void sub_14583d180(struct s_14583d180_0 *a1, struct s_14583d180_1 *a2);

#ifdef __cplusplus
}
#endif
