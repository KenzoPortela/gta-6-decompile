#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f1110_32 s_14003ac90_32
#define s_1458f1110_33 s_14003ac90_32
#define s_1458f1110_34 s_14003ac90_32
#define s_1458f1110_35 s_14003ac90_32
#define s_1458f1110_36 s_14003ac90_32
#define s_1458f1110_37 s_14003ac90_32
#define s_1458f1110_38 s_14003ac90_32
#define s_1458f1110_39 s_14003ac90_32

struct s_1458f1330_32 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[436];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1330_32) == 1084, "");

int32_t sub_1458f1110(uint8_t a1, uint64_t a2);
int32_t sub_1458f1330(uint32_t a1, uint32_t a2);
int8_t sub_1458f1380(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
