#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a5dd10_0 s_140427a00_1
#define s_142a5e1b0_0 s_140427a00_1
#define s_142a5e3b0_0 s_140427a00_1
#define s_142a5e4b0_0 s_140427a00_1
#define s_142a5dd10_32 s_14052f920_1
#define s_142a5e1b0_1 s_14052f920_1
#define s_142a5e3b0_2 s_14052f920_1
#define s_142a5e4b0_1 s_14052f920_1
#define s_142a5e4b0_3 s_14052fd40_0
#define s_142a5dd10_1 s_14052fe70_1
#define s_142a5e1b0_2 s_14052fe70_1
#define s_142a5e3b0_3 s_14052fe70_1
#define s_142a5e4b0_2 s_14052fe70_1
#define s_142a5dd10_33 s_14052fe70_33
#define s_142a5e4b0_32 s_14052fe70_33
#define s_142a5dd10_34 s_14052fe70_34
#define s_142a5e870_0 s_14052fe70_34
#define s_142a5dd10_35 s_14052fe70_35
#define s_142a5e1b0_32 s_140623310_32
#define s_142a5e4b0_34 s_142a5d730_32
#define s_142a5e4b0_33 s_142a5dd10_36
#define s_14052fe70_34 s_140101200_32

struct s_142a5dd10_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint8_t f0xd_8;
            uint8_t f0xe_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5dd10_36) == 16, "");

struct class_14658ff50;
struct s_140427a00_1;
struct s_14052fe70_1;
struct s_140427a00_1;
struct s_14052f920_1;
struct s_14052fe70_1;
struct s_140427a00_1;
struct s_14052f920_1;
struct s_14052fe70_1;
struct s_140427a00_1;
struct s_14052f920_1;
struct s_14052fe70_1;
struct s_14052fd40_0;
struct s_140101200_32;

extern const uint8_t g_146315d30[];
extern const uint8_t g_146315e20[];
extern const uint8_t g_146315f10[];
extern const uint8_t g_146315fb0[];
extern const uint8_t g_146316000[];
extern uint32_t g_14999aaac;

int32_t sub_142a5dd10(struct s_142a5dd10_0 *a1, struct s_142a5dd10_1 *a2, uint64_t a3);
void sub_142a5e110(void *a1);
int8_t class_146316000__vf0(uint64_t a1, void *a2);
void *class_146316000__vf1(uint64_t a1, void *a2);
void sub_142a5e1a0(void *a1);
void sub_142a5e1b0(struct s_142a5e1b0_0 *a1, struct s_142a5e1b0_1 *a2, struct s_142a5e1b0_2 *a3);
uint64_t sub_142a5e3b0(struct s_142a5e3b0_0 *a1, struct class_14658ff50 *a2, struct s_142a5e3b0_2 *a3, struct s_142a5e3b0_3 *a4, uint64_t a5);
void sub_142a5e4b0(struct s_142a5e4b0_0 *a1, struct s_142a5e4b0_1 *a2, struct s_142a5e4b0_2 *a3, struct s_142a5e4b0_3 *a4, uint8_t a5);
void sub_142a5e7a0(void *a1, uint32_t a2);
int32_t sub_142a5e7e0(void *a1, uint64_t a2);
int32_t sub_142a5e830(void *a1, uint32_t a2);
void sub_142a5e870(struct s_142a5e870_0 *a1);

#ifdef __cplusplus
}
#endif
