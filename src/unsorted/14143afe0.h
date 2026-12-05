#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143afe0_32 s_140218410_32
#define s_14143afe0_33 s_1401af7e0_32

struct s_14143afe0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1144];
    uint32_t f0x4a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143afe0_34) == 1196, "");
#define s_14143afe0_0 class_1462e6510

#define s_14143afe0_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_14143afe0(struct s_14143afe0_0 *a1);

#ifdef __cplusplus
}
#endif
