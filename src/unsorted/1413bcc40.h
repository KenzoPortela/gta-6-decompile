#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413bcc40_1 s_1400016d0_33
#define s_1413bce90_1 s_1400016d0_33
#define s_1413bce20_0 s_140117d30_32
#define s_1413bce90_0 s_1401f16c0_32
#define s_1413bce90_32 s_1402ee3f0_37
#define s_1413bcc40_33 s_140003fc0_36
#define s_1413bcc40_34 s_1400df830_33
#define s_1413bce20_32 s_14014ede0_38
#define s_1413bce90_34 s_140004850_16

struct s_1413bcc40_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcc40_32) == 56, "");
struct s_1413bce90_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bce90_33) == 160, "");
#define s_1413bcc40_0 class_1463c0050

struct class_1463c0050;
struct s_1400016d0_33;
struct s_140117d30_32;
struct s_1400016d0_33;

int32_t sub_1413bcc40(struct class_1463c0050 *a1, struct s_1413bcc40_1 *a2);
int32_t sub_1413bce20(struct s_1413bce20_0 *a1);
int32_t sub_1413bce90(struct class_1463c0050 *a1, struct s_1413bce90_1 *a2);

#ifdef __cplusplus
}
#endif
