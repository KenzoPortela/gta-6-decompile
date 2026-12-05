#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193c070_34 s_140075fa0_32
#define s_14193c210_0 s_14036a340_0

struct s_14193c070_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[224];
            uint64_t f0xe0_64;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c070_32) == 236, "");
struct s_14193c070_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c070_33) == 264, "");
#define s_14193c070_0 class_14637d720
#define s_14193c220_0 class_14637e0e0

struct class_14637d720;
struct s_14036a340_0;
#define s_14193c220_0 class_14637e0e0
struct class_14637e0e0;

void sub_14193c210(struct s_14193c210_0 *a1, uint8_t a2);
void sub_14193c220(struct s_14193c220_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
