#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141800d00_32 s_140034e90_1
#define s_141800d00_36 s_140034e90_1
#define s_141800d00_37 s_140075a70_38
#define s_141800d00_33 s_14010ab40_32
#define s_141800d00_34 s_14010ab40_32
#define s_141800d00_0 s_14036ec40_0
#define s_141800d00_35 s_14039dc10_41
#define s_141800d00_42 s_1407f4f10_0
#define s_141800d00_2 s_1408bb260_34
#define s_141800d00_40 s_14000b810_32
#define s_141800d00_41 s_140007210_32
#define s_141800d00_43 s_14001de10_33
#define s_141800d00_45 s_14041ab70_38
#define s_141800d00_46 s_140218410_32
#define s_141800d00_48 s_1413721c0_36

struct s_141800d00_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800d00_38) == 56, "");
struct s_141800d00_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800d00_39) == 176, "");
struct s_141800d00_44 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800d00_44) == 56, "");
struct s_141800d00_47 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800d00_47) == 56, "");

struct class_146697800;
struct s_1408bb260_34;

uint64_t sub_141800d00(struct class_146697800 *a1, uint32_t a2, struct s_141800d00_2 *a3);

#ifdef __cplusplus
}
#endif
