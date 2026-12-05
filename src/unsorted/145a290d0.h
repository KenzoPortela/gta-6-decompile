#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b47170_1 s_1401807d0_0

struct s_145a290d0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[996];
    uint32_t f0x404_32;
    uint8_t _pad_0x408[28];
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a290d0_32) == 1064, "");

struct s_1401807d0_0;

int32_t sub_145a290d0(struct s_140b47170_1 *a1);

#ifdef __cplusplus
}
#endif
