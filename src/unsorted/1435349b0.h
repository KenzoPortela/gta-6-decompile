#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435350a0_0 s_14047f840_33
#define s_1435349b0_0 s_140e6fa40_0
#define s_143534c50_0 s_140e6fa40_0
#define s_143534e40_0 s_140e6fa40_0
#define s_143534e60_0 s_140e6fa40_0
#define s_1435350a0_1 s_140e6fa40_0
#define s_143535380_0 s_140e6fa40_0
#define s_1435353b0_0 s_140e6fa40_0
#define s_1435354b0_0 s_140e6fa40_0
#define s_143535830_0 s_140e6fa40_0
#define s_143535c40_0 s_140e6fa40_0
#define s_143535ce0_0 s_140e6fa40_0
#define s_143535ef0_0 s_140e6fa40_0
#define s_143536120_0 s_140e6fa40_0
#define s_143537090_0 s_140e6fa40_0
#define s_143537370_0 s_140e6fa40_0
#define s_143535ef0_2 s_140e6fa40_32
#define s_143536da0_2 s_140e6fa40_32
#define s_143534c50_32 s_14000b0e0_35
#define s_143534c50_33 s_14000b0e0_35
#define s_1435350a0_32 s_14000b0e0_35
#define s_1435350a0_33 s_140231120_60
#define s_1435350a0_34 s_14000b0e0_35
#define s_1435353d0_32 s_14005bce0_43
#define s_1435353d0_33 s_140936c70_35
#define s_1435353d0_34 s_14005bce0_43
#define s_1435353d0_35 s_140936c70_35
#define s_1435359f0_32 s_140231120_60
#define s_143535c40_32 s_14000b0e0_35
#define s_143535ef0_32 s_1400065c0_32
#define s_143536180_2 s_1403c72a0_45
#define s_143536180_32 s_14000b0e0_35
#define s_143536180_33 s_142103ce0_33
#define s_143536180_34 s_140231120_60
#define s_143536180_35 s_1400065c0_32
#define s_143536180_36 s_142103ce0_33
#define s_143536a90_0 s_140231120_60
#define s_143536a90_2 s_140d58270_41
#define s_143536a90_32 s_1400065c0_32
#define s_143536da0_0 s_140354d70_43
#define s_143536da0_32 s_1400065c0_32
#define s_140e6fa40_32 s_140d58270_41

struct s_143535950_2 {
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143535950_2) == 364, "");

struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_14047f840_33;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_143535950_2;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140e6fa40_0;
struct s_140d58270_41;
struct s_140e6fa40_0;
struct s_1403c72a0_45;
struct s_140231120_60;
struct s_140d58270_41;
struct s_140354d70_43;
struct s_140d58270_41;
struct s_140e6fa40_0;
struct s_140e6fa40_0;

extern uint32_t g_148766a18;
extern uint32_t g_148766a1c;
extern uint32_t g_148766a20;
extern uint32_t g_148766a24;
extern uint32_t g_148766a28;
extern uint32_t g_148766a2c;
extern uint32_t g_148766a30;
extern uint32_t g_148766a34;

int8_t sub_1435349b0(struct s_1435349b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_143534c50(struct s_143534c50_0 *a1);
void sub_143534df0(struct s_143535ce0_0 *a1, void *a2, struct s_143535ef0_2 *a3);
void sub_143534e40(struct s_143534e40_0 *a1);
void sub_143534e60(struct s_143534e60_0 *a1, void *a2, void *a3, uint128_t a4);
uint64_t sub_1435350a0(struct s_1435350a0_0 *a1, struct s_1435350a0_1 *a2);
int8_t sub_143535380(struct s_143535380_0 *a1);
void *sub_1435353b0(struct s_1435353b0_0 *a1);
uint64_t sub_1435353d0(void);
int32_t sub_1435354b0(struct s_1435354b0_0 *a1, uint64_t a2);
float sub_143535830(struct s_143535830_0 *a1, void *a2, float a3);
uint128_t sub_143535950(void *a1, void *a2, struct s_143535950_2 *a3);
void sub_1435359f0(struct s_143535c40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_143535c40(struct s_143535c40_0 *a1, void *a2);
void sub_143535ce0(struct s_143535ce0_0 *a1, struct s_143536da0_2 *a2, void *a3);
void sub_143535ef0(struct s_143535ef0_0 *a1, void *a2, struct s_143535ef0_2 *a3);
void sub_143536120(struct s_143536120_0 *a1, void *a2);
void sub_143536180(void *a1, void *a2, struct s_143536180_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6);
void sub_143536a90(struct s_143536a90_0 *a1, void *a2, struct s_143536a90_2 *a3, void *a4, uint32_t a5, uint8_t a6);
void sub_143536da0(struct s_143536da0_0 *a1, void *a2, struct s_143536da0_2 *a3, void *a4, uint32_t a5);
void sub_143537090(struct s_143537090_0 *a1);
int8_t sub_143537370(struct s_143537370_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
