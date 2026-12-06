#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142388890_0 s_14002dec0_2
#define s_142388890_1 s_140003c30_33
#define s_142388920_0 s_1423888a0_0

#define FD_SLOTS_class_1461caa60 \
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
struct class_1461caa60_vtbl { FD_SLOTS_class_1461caa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa60_vtbl) == 96, "");
#define FD_FIELDS_class_1461caa60 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;
struct class_1461caa60 { union { struct class_1461caa60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461caa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa60) == 56, "");
struct s_1423888a0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423888a0_0) == 33, "");

struct class_1461c4cf0;
struct class_1461caa60;
struct class_1461cc460;
struct class_14659e650;
struct s_14002dec0_2;
struct s_140003c30_33;
struct s_1423888a0_0;
struct s_1423888a0_0;

extern const uint8_t g_1461c4cf0[];
extern const uint8_t g_1461caa60[];
extern uint32_t g_14687a6c8;
extern uint32_t g_14687afb0;
extern uint64_t g_14687b0a8;
extern uint8_t g_146886b5c[];

uint64_t sub_142388760(uint64_t a1, struct class_1461caa60 *a2);
int8_t sub_142388790(uint64_t a1, void *a2);
void *sub_1423887c0(uint64_t a1, void *a2);
struct class_1461caa60 *sub_1423887e0(struct class_1461caa60 *a1, uint32_t a2);
struct class_14659e650 *class_1461caa60__vf7(void);
uint64_t sub_142388840(void *a1);
void sub_142388890(struct s_142388890_0 *a1, struct s_142388890_1 *a2);
void sub_1423888a0(struct s_1423888a0_0 *a1, void *a2);
void sub_142388920(struct s_142388920_0 *a1, void *a2);
void sub_1423889b0(void *a1);
uint64_t sub_1423889c0(uint64_t a1, uint32_t a2);
int8_t class_1461cc460__vf0(uint64_t a1, void *a2);
void *class_1461cc460__vf1(uint64_t a1, void *a2);
void sub_142388a90(void *a1);

#ifdef __cplusplus
}
#endif
