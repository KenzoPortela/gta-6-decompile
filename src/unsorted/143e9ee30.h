#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9ee30_32 s_140c272f0_34
#define s_143e9ee30_33 s_140c272f0_34
#define s_143e9ee30_34 s_140c272f0_34
#define s_143e9ee30_36 s_141907320_33
#define s_143e9ee30_37 s_140003340_34

struct s_143e9ee30_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9ee30_35) == 58, "");

int32_t sub_143e9ee30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
