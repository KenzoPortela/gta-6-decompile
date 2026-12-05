#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1401d5fa0.h"
#define s_143546d80_33 s_141e23040_2
#define s_143546960_1 s_140445540_32
#define s_143546d30_16 s_141156310_0
#define s_143546d30_32 s_141156310_0
#define s_143546d60_32 s_14037d9c0_0
#define s_143548bf0_2 s_142d72d70_0
#define s_143548f80_1 s_1403c17f0_35
#define s_1435490d0_32 s_140001550_32
#define s_1435490d0_33 s_140003a10_33
#define s_1435490d0_34 s_140003fc0_33
#define s_1435490d0_35 s_140003a10_33
#define s_140e466e0_0 s_1401da200_32
#define s_1411e4d90_1 s_140007b80_0
#define s_144fa06b0_0 s_1401013c0_1
#define s_1450caf90_0 s_1400016d0_33
#define s_14546b690_1 s_1400016d0_33

#define FD_SLOTS_class_1466631a0 FD_SLOTS_class_14641c4c0
struct class_1466631a0_vtbl { FD_SLOTS_class_1466631a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466631a0_vtbl) == 88, "");
#define FD_SLOTS_class_14641c6e0 \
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
struct class_14641c6e0_vtbl { FD_SLOTS_class_14641c6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c6e0_vtbl) == 88, "");
#define FD_SLOTS_class_14641c830 FD_SLOTS_class_14641c470
struct class_14641c830_vtbl { FD_SLOTS_class_14641c830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c830_vtbl) == 72, "");
#define FD_SLOTS_class_14651be90 FD_SLOTS_class_14641c4c0
struct class_14651be90_vtbl { FD_SLOTS_class_14651be90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651be90_vtbl) == 88, "");
#define FD_SLOTS_class_1465f6300 FD_SLOTS_class_1466631a0
struct class_1465f6300_vtbl { FD_SLOTS_class_1465f6300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6300_vtbl) == 88, "");
#define FD_SLOTS_class_1466cc9d0 FD_SLOTS_class_14641c470
struct class_1466cc9d0_vtbl { FD_SLOTS_class_1466cc9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9d0_vtbl) == 72, "");
#define FD_FIELDS_class_1466631a0 FD_FIELDS_class_14641c4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x308[8]; \
            uint8_t f0x310_8; \
            uint8_t _pad_0x311[3]; \
            uint32_t f0x314_32; \
            uint8_t _pad_0x318[16]; \
            uint8_t f0x328_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x308[8]; \
            uint64_t f0x310_64; \
        }; \
    };
struct class_1466631a0 { union { struct class_1466631a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466631a0 
#ifdef __cplusplus
struct class_1466631a0 * ctor(struct s_140007b80_0 *a2, void *a3, float a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466631a0) == 809, "");
#define FD_FIELDS_class_14641c6e0
struct class_14641c6e0 { union { struct class_14641c6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c6e0 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c6e0) == 8, "");
#define FD_FIELDS_class_14641c830 FD_FIELDS_class_14641c470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_14641c830 { union { struct class_14641c830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c830 
#ifdef __cplusplus
struct class_14641c830 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c830) == 56, "");
#define FD_FIELDS_class_14651be90 FD_FIELDS_class_14641c4c0
struct class_14651be90 { union { struct class_14651be90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651be90 
#ifdef __cplusplus
struct class_14651be90 * ctor(struct s_140007b80_0 *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651be90) == 776, "");
#define FD_FIELDS_class_1465f6300 FD_FIELDS_class_1466631a0 \
    uint8_t _pad_0x329[7]; \
    uint32_t f0x330_32;
struct class_1465f6300 { union { struct class_1465f6300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6300 
#ifdef __cplusplus
struct class_1465f6300 * ctor(struct s_140007b80_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6300) == 820, "");
#define FD_FIELDS_class_1466cc9d0 FD_FIELDS_class_14641c470 \
    uint8_t _pad_0x2c[8]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[219]; \
    uint64_t f0x11c_64;
struct class_1466cc9d0 { union { struct class_1466cc9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cc9d0 
#ifdef __cplusplus
struct class_1466cc9d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cc9d0) == 292, "");
struct s_143546d80_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[648];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[20];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[102];
    uint8_t f0x35a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143546d80_1) == 859, "");
#define s_143546d80_0 class_14641c458
#define s_143548bf0_0 class_14641c458
#define s_143546960_32 class_14641c4c0
#define s_143546d80_32 class_14641c4c0
#define s_143546770_1 class_14641c830
#define s_143546770_32 class_1465c1168
#define s_143546b30_32 class_1465c1168
#define s_143548bf0_32 class_1465c1168
#define s_143549500_0 class_1465f61a0
#define s_143546770_33 class_146628a10
#define s_143546960_33 class_146628a10
#define s_143546b30_33 class_146628a10
#define s_143546d80_34 class_146628a10
#define s_143546d80_35 class_146628a10
#define s_143546d80_36 class_146628a10
#define s_143546d80_37 class_146628a10
#define s_143546d80_38 class_146628a10
#define s_143546d80_39 class_146628a10
#define s_143546d80_40 class_146628a10
#define s_143546d80_41 class_146628a10
#define s_143546d80_42 class_146628a10
#define s_143546d80_43 class_146628a10
#define s_143546d80_44 class_146628a10
#define s_143546d80_45 class_146628a10
#define s_143546d80_46 class_146628a10
#define s_143546d80_47 class_146628a10
#define s_143546d80_48 class_146628a10
#define s_143546d80_49 class_146628a10
#define s_143546d80_50 class_146628a10
#define s_143546d80_51 class_146628a10
#define s_143546d80_52 class_146628a10
#define s_143546d80_53 class_146628a10
#define s_143546d80_54 class_146628a10
#define s_143546d80_55 class_146628a10
#define s_143546d80_56 class_146628a10
#define s_143546d80_57 class_146628a10
#define s_143546d80_58 class_146628a10
#define s_143546d80_59 class_146628a10
#define s_143546d80_60 class_146628a10
#define s_143546d80_61 class_146628a10
#define s_143548bf0_33 class_146628a10
#define s_143548d70_32 class_146628a10
#define s_143549700_0 class_146663140
#define s_143549600_0 class_1466631a0

struct class_1463545f8;
struct class_14641c458;
struct class_14641c460;
struct class_14641c468;
struct class_14641c4c0;
struct class_14641c680;
struct class_14641c6e0;
struct class_14641c790;
struct class_14641c7e0;
struct class_14641c830;
struct class_14641c880;
struct class_14651be90;
struct class_1465f61a0;
struct class_1465f6200;
struct class_1465f6300;
struct class_1465f63b0;
struct class_146663140;
struct class_1466631a0;
struct class_14666d4f0;
struct class_146672c60;
struct class_1466cc9d0;
struct class_1466dfb20;
struct class_1466dff80;
struct class_1466e1680;
struct class_1466e5460;
#define s_14047f650_0 class_14641c458
struct class_14641c458;
struct s_1401da200_32;
#define s_140e466e0_1 class_1461bf888
struct class_1461bf888;
struct s_140007b80_0;
struct s_141156310_0;
struct s_143546d80_1;
struct s_142d72d70_0;
struct s_1403c17f0_35;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_14641c620[];
extern const uint8_t g_14641c6e0[];
extern const uint8_t g_14641c830[];
extern const uint8_t g_14651be90[];
extern const uint8_t g_1465f6200[];
extern const uint8_t g_1465f63b0[];
extern const uint8_t g_1467587dc[];

int8_t class_14641c830__vf1(uint64_t a1, uint32_t a2);
void *class_14641c830__vf2(uint64_t a1, void *a2);
int8_t class_1465f63b0__vf1(uint64_t a1, uint32_t a2);
void *class_1465f63b0__vf2(uint64_t a1, void *a2);
struct s_143546d30_16 *sub_143546d30(struct s_14047f650_0 *a1, float a2);
void sub_143546d60(struct s_14047f650_0 *a1, uint8_t a2);
int8_t class_1465f6200__vf1(uint64_t a1, uint32_t a2);
void *class_1465f6200__vf2(uint64_t a1, void *a2);
int8_t class_14641c620__vf1(uint64_t a1, uint32_t a2);
void *class_14641c620__vf2(uint64_t a1, void *a2);
int8_t class_14666d4f0__vf1(uint64_t a1, uint32_t a2);
void *class_14666d4f0__vf2(uint64_t a1, void *a2);
int8_t class_14641c6e0__vf1(uint64_t a1, uint32_t a2);
void *class_14641c6e0__vf2(uint64_t a1, void *a2);
int8_t class_14651be90__vf1(uint64_t a1, uint32_t a2);
void *class_14651be90__vf2(uint64_t a1, void *a2);
void sub_143549010(struct s_140e466e0_0 *a1, uint8_t a2, struct s_140e466e0_1 *a3);
struct s_14047f650_0 *sub_143549040(struct s_140e466e0_0 *a1, uint128_t a2, struct s_140e466e0_1 *a3);
uint128_t sub_143549500(struct class_1465f61a0 *a1);
void sub_143549600(struct class_1466631a0 *a1);
void sub_143549700(struct class_146663140 *a1);

#ifdef __cplusplus
}
#endif
