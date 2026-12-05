#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14467c010_1 s_140355ca0_33

struct s_14467c010_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467c010_0) == 19, "");

struct class_1466746f0;
struct s_14467c010_0;

struct s_14467c010_0 *sub_14467c010(struct s_14467c010_0 *a1, struct class_1466746f0 *a2);

#ifdef __cplusplus
}
#endif
