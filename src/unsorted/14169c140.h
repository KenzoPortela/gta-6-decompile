#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169c140_35 s_1400016d0_33
#define s_14169c140_33 s_140e3f740_33
#define s_14169c140_32 s_1400682f0_33
#define s_14169c140_34 s_1400668b0_32
#define s_14169c140_36 s_14020a340_34
#define s_14169c140_37 s_141528890_33
#define s_142d02950_0 s_140e3f740_33

struct s_14169c140_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1012];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[224];
    uint32_t f0x5b0_32;
    uint8_t _pad_0x5b4[1468];
    uint8_t f0xb70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c140_0) == 2929, "");

struct s_14169c140_0;
struct s_140e3f740_33;
#define s_1452feca0_0 class_1463c0040
struct class_1463c0040;

int32_t sub_14169c140(struct s_14169c140_0 *a1);
void sub_14169c300(void *a1, uint32_t a2, void *a3);
void *sub_14169c340(struct s_1452feca0_0 *a1, uint64_t a2);
int8_t sub_14169c380(struct s_142d02950_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
