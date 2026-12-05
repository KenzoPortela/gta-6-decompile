#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fbed0_2 s_1401013c0_1
#define s_1419fc3b0_1 s_1401013c0_1
#define s_1419fc6d0_1 s_1401013c0_1
#define s_1419fc770_3 s_1401013c0_1
#define s_1419fcc30_0 s_1408491a0_0
#define s_1419fc150_0 s_140ed0370_0
#define s_1419fc5a0_32 s_140ed0370_0
#define s_1419fcb60_0 s_140ed0370_0
#define s_1419fbcb0_32 s_140001440_32
#define s_1419fbd40_1 s_14012d160_32
#define s_1419fc5a0_1 s_1419fbdd0_1
#define s_1419fbed0_32 s_1400019e0_34
#define s_1419fc150_32 s_1400019e0_34
#define s_1419fc8b0_1 s_1419fbdd0_1
#define s_1419fc8b0_32 s_140849190_0
#define s_1419fcc30_32 s_140001440_34
#define s_1419fcc30_33 s_14000b5b0_33
#define s_14196add0_1 s_140001440_32
#define s_1419fcde0_1 s_14196add0_1
#define s_144fa06b0_0 s_1401013c0_1

struct s_1419fbcb0_0 {
    uint8_t _pad_0x0[104884];
    uint32_t f0x199b4_32;
    uint8_t _pad_0x199b8[7];
    uint8_t f0x199bf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fbcb0_0) == 104896, "");
struct s_1419fbcb0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[132];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[23];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fbcb0_1) == 225, "");
struct s_1419fbdd0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[160];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fbdd0_1) == 233, "");
struct s_1419fc3b0_0 {
    uint8_t _pad_0x0[24872];
    uint32_t f0x6128_32;
    uint8_t _pad_0x612c[385];
    uint64_t f0x62ad_64;
    uint8_t _pad_0x62b5[27];
    uint64_t f0x62d0_64;
    uint8_t _pad_0x62d8[33];
    uint8_t f0x62f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fc3b0_0) == 25338, "");
struct s_1419fc770_32 {
    uint8_t _pad_0x0[25261];
    uint64_t f0x62ad_64;
    uint8_t _pad_0x62b5[27];
    uint64_t f0x62d0_64;
    uint8_t _pad_0x62d8[32];
    uint8_t f0x62f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fc770_32) == 25337, "");
struct s_1419fc8b0_0 {
    uint8_t _pad_0x0[104864];
    uint32_t f0x199a0_32;
    union { uint32_t f0x199a4_32; float f0x199a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fc8b0_0) == 104872, "");
#define s_1419fc770_0 class_1461f5e90

struct class_1461f6010;
struct s_140001440_32;
struct s_1419fbcb0_0;
struct s_1419fbcb0_1;
struct s_14012d160_32;
struct s_1419fbdd0_1;
struct s_1401013c0_1;
struct s_140ed0370_0;
struct s_1419fc3b0_0;
struct s_1401013c0_1;
struct s_1419fbdd0_1;
struct s_1401013c0_1;
#define s_1419fc770_0 class_1461f5e90
struct class_1461f5e90;
struct s_1401013c0_1;
struct s_1419fc8b0_0;
struct s_1419fbdd0_1;
struct s_140ed0370_0;
struct s_1408491a0_0;
struct s_140001440_32;
struct s_1401013c0_1;

extern uint32_t g_148764ea8;
extern uint32_t g_148764eac;
extern uint32_t g_148764ed0;
extern uint32_t g_148764ed4;
extern uint32_t g_148764ed8;

int32_t sub_1419fbab0(void *a1, struct s_1419fbed0_2 *a2, void *a3, uint64_t a4, uint8_t a5);
int32_t sub_1419fbb70(void *a1, struct s_144fa06b0_0 *a2);
int8_t sub_1419fbba0(void *a1);
int32_t sub_1419fbbe0(void *a1);
int32_t sub_1419fbc30(void *a1, struct s_1419fbed0_2 *a2, struct s_1419fcde0_1 *a3, uint8_t a4);
int8_t sub_1419fbcb0(struct s_1419fbcb0_0 *a1, struct s_1419fbcb0_1 *a2, void *a3);
uint64_t sub_1419fbd40(struct s_1419fc770_0 *a1, struct s_1419fbd40_1 *a2);
uint64_t sub_1419fbdd0(void *a1, struct s_1419fbdd0_1 *a2);
int8_t sub_1419fbe70(uint32_t a1, void *a2);
void *sub_1419fbfe0(void *a1, struct s_144fa06b0_0 *a2);
void sub_1419fc150(struct s_1419fc150_0 *a1, struct s_1419fcde0_1 *a2);
int32_t sub_1419fc210(void *a1, struct s_144fa06b0_0 *a2);
void sub_1419fc3b0(struct s_1419fc3b0_0 *a1, struct s_1419fc3b0_1 *a2);
void *sub_1419fc5a0(struct s_1419fc770_0 *a1, struct s_1419fc5a0_1 *a2);
uint64_t sub_1419fc690(void *a1, uint32_t a2);
uint64_t sub_1419fc6a0(void *a1);
uint64_t sub_1419fc6b0(void *a1, uint32_t a2);
uint64_t sub_1419fc6d0(struct s_1419fc770_0 *a1, struct s_1419fc6d0_1 *a2, struct s_14196add0_1 *a3, void *a4);
uint64_t sub_1419fc770(struct s_1419fc770_0 *a1, struct s_14196add0_1 *a2, void *a3, struct s_1419fc770_3 *a4, uint64_t a5);
uint64_t sub_1419fc8b0(struct s_1419fc8b0_0 *a1, struct s_1419fc8b0_1 *a2);
void sub_1419fca40(struct s_1419fc150_0 *a1, uint32_t a2, void *a3);
void sub_1419fcab0(void *a1, uint32_t a2, void *a3);
void sub_1419fcb60(struct s_1419fcb60_0 *a1, void *a2);
void sub_1419fcc30(struct s_1419fcc30_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
