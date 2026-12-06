#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ac480_0 s_1402ee3f0_37
#define s_1459ac850_0 s_1402ee3f0_37
#define s_1459ac480_32 s_1402cc570_33
#define s_1459ac480_33 s_140001440_32
#define s_1459ac480_34 s_140003c30_33
#define s_1459ac480_35 s_14012a2a0_2
#define s_1459ac480_36 s_140661330_39
#define s_1459ac800_32 s_1400c87d0_33
#define s_1459ac850_2 s_140aacd50_33
#define s_1459ac850_32 s_140096f50_37
#define s_1459ac8e0_32 s_1400019e0_34

struct s_1459ac480_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[20];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ac480_1) == 36, "");

struct class_14624f850;
struct s_1402ee3f0_37;
struct s_1459ac480_1;
struct s_1402ee3f0_37;
struct s_140aacd50_33;

int32_t sub_1459ac480(struct s_1459ac480_0 *a1, struct s_1459ac480_1 *a2);
int8_t sub_1459ac800(uint32_t a1, uint8_t a2);
int32_t sub_1459ac850(struct s_1459ac850_0 *a1, uint32_t a2, struct s_1459ac850_2 *a3);

#ifdef __cplusplus
}
#endif
