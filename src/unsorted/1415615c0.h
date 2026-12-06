#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141561680_1 s_140008d40_0
#define s_141561800_1 s_140008d40_0
#define s_141561800_32 s_140008d40_0
#define s_141561780_0 s_1406f5e70_0
#define s_141561800_0 s_1406f5e70_0
#define s_141561680_0 s_14108ec20_1
#define s_141561720_0 s_14108ec20_1
#define s_141561780_1 s_140006c10_32

#define FD_SLOTS_class_1465c0850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465c0850_vtbl { FD_SLOTS_class_1465c0850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0850_vtbl) == 64, "");
#define FD_FIELDS_class_1465c0850 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146647480 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[56]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[32]; \
            union { uint64_t f0xa0_64; struct class_146641800 *f0xa0_p; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint8_t f0xc4_8; \
            uint8_t _pad_0xc5[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[160]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_1465c0850 { union { struct class_1465c0850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0850 
#ifdef __cplusplus
int8_t vf5(void *a2); struct class_1465c0850 * ctor(struct class_146647480 *a2, uint64_t a3); struct class_1465c0850 * vf0(uint32_t a2); uint128_t sub_144256520(struct s_144255f60_0 *a2, void *a3); uint64_t sub_144254160(uint128_t a2); uint64_t vf2(struct s_140316980_32 *a2); void sub_1442539a0(); void sub_1442564b0(void *a2); void sub_144256fa0(); void vf1(struct s_1407fe150_1 *a2, uint8_t a3); void vf3(struct s_1407fe150_1 *a2); void vf4(struct s_1407fe150_1 *a2); void vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0850) == 200, "");

struct s_14108ec20_1;
struct s_140008d40_0;
struct s_14108ec20_1;
struct s_1406f5e70_0;
struct s_140006c10_32;
struct s_1406f5e70_0;
struct s_140008d40_0;

extern uint32_t g_14ab54e20;
extern uint64_t g_14ab54e48;
extern uint8_t g_14ab54e50[];
extern uint16_t g_14ab54e52;

void sub_1415615c0(struct s_141561680_0 *a1, struct s_141561680_1 *a2);
void sub_1415615e0(void *a1);
void sub_141561680(struct s_141561680_0 *a1, struct s_141561680_1 *a2);
void sub_141561720(struct s_141561720_0 *a1, struct s_141561780_1 *a2);
void sub_141561780(struct s_141561780_0 *a1, struct s_141561780_1 *a2);
void sub_141561800(struct s_141561800_0 *a1, struct s_141561800_1 *a2);

#ifdef __cplusplus
}
#endif
