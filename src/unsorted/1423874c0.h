#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423875f0_0 s_14003aff0_32
#define s_142387610_0 s_14003aff0_32
#define s_142387610_1 s_140fea4a0_35

#define FD_SLOTS_class_1461cabe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cabe0_vtbl { FD_SLOTS_class_1461cabe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cabe0_vtbl) == 96, "");
#define FD_FIELDS_class_1461cabe0 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1461cabe0 { union { struct class_1461cabe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cabe0 
#ifdef __cplusplus
struct class_1461cabe0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cabe0) == 56, "");
struct s_142387590_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142387590_0) == 57, "");

struct class_1461cabe0;
struct class_1461cc5e0;
struct class_14659e650;
struct s_142387590_0;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_140fea4a0_35;

extern const uint8_t g_1461cabe0[];
extern uint32_t g_14687ac20;
extern uint64_t g_14687b468;
extern uint32_t g_14687b5d0;
extern uint8_t g_146886b80[];
extern uint8_t g_146886bb8[];

uint64_t sub_1423874c0(uint64_t a1, struct class_1461cabe0 *a2);
int8_t sub_1423874f0(uint64_t a1, void *a2);
void *sub_142387520(uint64_t a1, void *a2);
uint64_t sub_142387590(struct s_142387590_0 *a1);
struct class_14659e650 *class_1461cabe0__vf7(void);
uint64_t sub_1423875f0(struct s_1423875f0_0 *a1);
void sub_142387610(struct s_142387610_0 *a1, struct s_142387610_1 *a2);
uint64_t sub_142387650(uint64_t a1, uint32_t a2);
void sub_142387670(void *a1);
uint64_t sub_142387680(uint64_t a1, uint32_t a2);
int8_t class_1461cc5e0__vf0(uint64_t a1, void *a2);
void *class_1461cc5e0__vf1(uint64_t a1, void *a2);
void sub_142387720(void *a1);

#ifdef __cplusplus
}
#endif
