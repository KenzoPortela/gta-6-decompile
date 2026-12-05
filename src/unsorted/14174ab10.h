#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140080df0.h"
#define s_14174ab10_16 s_14003d350_38
#define s_14174ab10_33 s_140001440_34
#define s_14174ab90_32 s_140001440_34

#define FD_SLOTS_class_14621ad00 FD_SLOTS_class_14620ae90
struct class_14621ad00_vtbl { FD_SLOTS_class_14621ad00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621ad00_vtbl) == 1152, "");
#define FD_SLOTS_class_14621c380 FD_SLOTS_class_14621ad00
struct class_14621c380_vtbl { FD_SLOTS_class_14621c380 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621c380_vtbl) == 1152, "");
#define FD_FIELDS_class_14621ad00 FD_FIELDS_class_14620ae90
struct class_14621ad00 { union { struct class_14621ad00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621ad00 
#ifdef __cplusplus
int32_t vf55(struct s_140001440_32 *a2); int32_t vf86(struct s_140001440_32 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf2(struct s_145cc82d0_1 *a2); struct class_14621ad00 * ctor(void *a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint64_t a6, uint64_t a7); void * vf57(); void * vf59(void *a2); void vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621ad00) == 1040, "");
#define FD_FIELDS_class_14621c380 FD_FIELDS_class_14621ad00
struct class_14621c380 { union { struct class_14621c380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621c380 
#ifdef __cplusplus
int32_t vf50(struct s_140001440_32 *a2, struct s_141fa0080_2 *a3); int32_t vf55(); int32_t vf86(struct s_140001440_32 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf15(); int8_t vf16(); struct class_14621c380 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_140001830_35 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8); struct class_14621c380 * ctor_2(uint32_t a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9); struct s_14003d350_38 * vf57(); void * vf74(void *a2); void vf140(); void vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621c380) == 1040, "");
struct s_14174ab10_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ab10_32) == 52, "");

struct class_14621ad00;
struct class_14621c380;
struct s_14003d350_38;


#ifdef __cplusplus
}
#endif
