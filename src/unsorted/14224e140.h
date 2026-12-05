#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224e240_33 s_14052f920_1
#define s_14224e240_1 s_14052fe70_1
#define s_14224e240_32 s_14052fe70_33
#define s_14224e240_34 s_1417c9de0_35
#define s_14224e1a0_1 s_140231120_60
#define s_14224e240_35 s_140001440_32

#define FD_SLOTS_class_1463164e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463164e0_vtbl { FD_SLOTS_class_1463164e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463164e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463164e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463164e0 { union { struct class_1463164e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463164e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463164e0) == 24, "");
struct s_14224e560_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224e560_0) == 24, "");

struct class_146199d60;
struct s_140231120_60;
struct s_14052fe70_1;

extern const uint8_t g_1463164e0[];
extern uint32_t g_14684b848;
extern uint32_t g_147455670;

int8_t class_146199d60__vf0(uint64_t a1, void *a2);
void *class_146199d60__vf1(uint64_t a1, void *a2);
int32_t class_146199d60__vf4(void);
void class_146199d60__vf8(uint64_t a1, struct s_14224e1a0_1 *a2, uint64_t a3, uint8_t a4);
void sub_14224e500(void *a1);
void sub_14224e530(void *a1);
void sub_14224e6c0(void *a1);

#ifdef __cplusplus
}
#endif
