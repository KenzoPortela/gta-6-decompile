#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d7e30_32 s_14002cd70_0
#define s_1438d7c10_0 s_1400044d0_32
#define s_1438d7cd0_0 s_1438d7c70_0
#define s_1438d7d10_0 s_1438d7c70_0
#define s_1438d7d30_0 s_1438d7c70_0
#define s_1438d7de0_0 s_1438d7c70_0
#define s_1438d7e20_0 s_1438d7c70_0
#define s_1438d7e50_0 s_1438d7c70_0
#define s_1438d80f0_0 s_1438d7c70_0

struct s_1438d7c70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d7c70_0) == 32, "");
#define s_1438d7e30_1 class_1462e6510
#define s_1438d7e50_1 class_1462e6510

struct class_1462e6510;
struct s_1400044d0_32;
struct s_1438d7c70_0;
struct s_1438d7c70_0;
struct s_1438d7c70_0;
struct s_1438d7c70_0;
struct s_1438d7c70_0;
struct s_1438d7c70_0;
#define s_1438d7e30_1 class_1462e6510
struct class_1462e6510;
struct s_1438d7c70_0;
#define s_1438d7e50_1 class_1462e6510
struct class_1462e6510;
struct s_1438d7c70_0;

float sub_1438d7c10(struct s_1438d7c10_0 *a1, struct class_1462e6510 *a2);
void sub_1438d7c70(struct s_1438d7c70_0 *a1, struct class_1462e6510 *a2, float a3);
void sub_1438d7cd0(struct s_1438d7cd0_0 *a1, uint8_t a2);
void sub_1438d7d10(struct s_1438d7d10_0 *a1, struct s_1438d7e30_1 *a2);
void sub_1438d7d30(struct s_1438d7d30_0 *a1, struct s_1438d7e30_1 *a2);
void sub_1438d7de0(struct s_1438d7de0_0 *a1);
void sub_1438d7e20(struct s_1438d7e20_0 *a1);
int8_t sub_1438d7e30(uint8_t a1, struct s_1438d7e30_1 *a2);
void sub_1438d7e50(struct s_1438d7e50_0 *a1, struct s_1438d7e50_1 *a2);
int8_t sub_1438d80f0(struct s_1438d80f0_0 *a1);

#ifdef __cplusplus
}
#endif
