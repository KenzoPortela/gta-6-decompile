#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea4a50_32 s_140001550_32
#define s_143ea4a50_35 s_140001830_35
#define s_143ea4a50_36 s_140096f50_41
#define s_143ea4a50_37 s_140003a10_33

struct s_143ea4a50_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea4a50_34) == 48, "");
#define s_143ea4a50_33 class_146393b60

int32_t sub_143ea4a50(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
