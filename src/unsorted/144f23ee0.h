#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f23ee0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f23ee0_32) == 65, "");
struct s_144f23fb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[175];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[235];
            uint32_t f0xeb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f23fb0_0) == 239, "");
#define s_144f23ee0_0 class_1462e6510
#define s_144f23ee0_33 class_1462e6510

struct class_1462e68f0;
#define s_144f23ee0_0 class_1462e6510
struct class_1462e6510;
struct s_144f23fb0_0;

int32_t sub_144f23ee0(struct s_144f23ee0_0 *a1);
void sub_144f23fa0(uint32_t a1);
int32_t sub_144f23fb0(struct s_144f23fb0_0 *a1);
void sub_144f23ff0(void *a1);
uint64_t class_1462e68f0__vf17(struct class_1462e68f0 *self);

#ifdef __cplusplus
}
#endif
