#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433dbf50_1 s_14007cb10_16
#define s_1433dbf50_33 s_1400019e0_34
#define s_1433dc060_1 s_14001cf20_0
#define s_1433dc060_33 s_1400019e0_34
#define s_1433dc1a0_32 s_14003bf10_33

#define FD_SLOTS_class_1463fea50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fea50_vtbl { FD_SLOTS_class_1463fea50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fea50_vtbl) == 72, "");
#define FD_FIELDS_class_1463fea50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463fea50 { union { struct class_1463fea50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fea50 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fea50 * ctor(); struct class_1463fea50 * ctor_2(struct class_1463fea50 *a2); struct class_1463fea50 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fea50) == 16, "");
#define s_1433dc1d0_1 class_1463fea50
#define s_1433dbf50_32 class_146628a10
#define s_1433dc060_32 class_146628a10

struct class_1463fea50;
struct class_14659e650;
struct s_14007cb10_16;
struct s_14001cf20_0;

extern const uint8_t g_1463fea50[];
extern uint64_t g_146b1f6a8;
extern uint64_t g_14875e2e0;

struct class_1463fea50 *sub_1433dbec0(void);
void sub_1433dbef0(uint64_t a1, struct class_1463fea50 *a2);
int8_t class_1463fea50__vf0(uint64_t a1, uint32_t a2);
void *class_1463fea50__vf1(uint64_t a1, void *a2);
int32_t class_1463fea50__vf7(void);
struct class_14659e650 *class_1463fea50__vf8(void);

#ifdef __cplusplus
}
#endif
