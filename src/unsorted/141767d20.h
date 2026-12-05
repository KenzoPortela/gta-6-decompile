#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141767e40_1 s_1401ec2b0_35
#define s_141767e40_2 s_140005a50_0
#define s_141767fc0_0 s_1401ec2b0_35
#define s_141767fc0_1 s_140005a50_0
#define s_141767fc0_2 s_140005a50_0
#define s_1417682a0_0 s_14001b8c0_0
#define s_1417682a0_1 s_14001b8c0_0
#define s_141768300_0 s_140025f40_2
#define s_141768300_1 s_140025f40_2

#define FD_SLOTS_class_146531770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146531770_vtbl { FD_SLOTS_class_146531770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531770_vtbl) == 64, "");
#define FD_FIELDS_class_146531770 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146531770 { union { struct class_146531770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531770 
#ifdef __cplusplus
int8_t vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7); int8_t vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4); int8_t vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531770) == 16, "");

struct class_146531770;
struct s_1401ec2b0_35;
struct s_140005a50_0;
struct s_1401ec2b0_35;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140025f40_2;
struct s_140025f40_2;

int8_t sub_141767fc0(struct s_141767fc0_0 *a1, struct s_141767fc0_1 *a2, struct s_141767fc0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6);
int8_t sub_1417682a0(struct s_1417682a0_0 *a1, struct s_1417682a0_1 *a2, float a3, void *a4);
float sub_141768300(struct s_141768300_0 *a1, struct s_141768300_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
