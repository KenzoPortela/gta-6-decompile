#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144413be0_32 s_1400016d0_33
#define s_144413be0_35 s_1400016d0_33
#define s_1444140e0_32 s_1400016d0_33
#define s_1444140e0_33 s_1400016d0_33
#define s_144413be0_34 s_140001440_34
#define s_144413be0_36 s_14000a6e0_32
#define s_144413be0_37 s_14014da20_64
#define s_144413be0_38 s_140001440_34
#define s_144413be0_39 s_140002320_36
#define s_144413be0_40 s_140001440_34
#define s_1444140e0_34 s_140080b90_33
#define s_1444140e0_35 s_1408710a0_35
#define s_1444140e0_37 s_1400027a0_34

#define FD_SLOTS_class_14660d130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14660d130_vtbl { FD_SLOTS_class_14660d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d130_vtbl) == 88, "");
#define FD_FIELDS_class_14660d130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660d130 { union { struct class_14660d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d130 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d130) == 24, "");
struct s_1444140e0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444140e0_36) == 160, "");
#define s_144413be0_33 class_1463e5de0

struct class_14659e650;
struct class_14660d130;
struct class_14660d190;
struct s_14004dc20_0;

extern const uint8_t g_14660d130[];
extern uint64_t g_146d06f10;
extern uint8_t g_149dc554c[];
extern uint32_t g_149dc5564;
extern uint32_t g_149dc5568;

struct class_14659e650 *class_14660d190__vf10(void);
struct class_14660d130 *sub_144414050(void);
void sub_144414090(uint64_t a1, struct class_14660d130 *a2);
int8_t class_14660d130__vf1(uint64_t a1, uint32_t a2);
void *class_14660d130__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
