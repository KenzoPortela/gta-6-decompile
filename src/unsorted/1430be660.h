#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430bef80_32 s_1400016d0_33
#define s_1430beff0_32 s_1400016d0_33
#define s_1430bf3e0_33 s_1400016d0_33
#define s_1430bf6d0_2 s_1400016d0_33
#define s_1430bf900_33 s_1400016d0_33
#define s_1430bfcc0_0 s_1400016d0_33
#define s_1430be660_32 s_14008e810_0
#define s_1430beed0_32 s_14008e810_0
#define s_1430bf670_1 s_14008e810_0
#define s_1430bfb10_0 s_14008e810_0
#define s_1430bf1b0_0 s_140341340_1
#define s_1430be760_32 s_140183fc0_32
#define s_1430be890_0 s_140001440_32
#define s_1430be890_32 s_140001440_34
#define s_1430be890_33 s_1405a4b30_33
#define s_1430be920_0 s_140001440_32
#define s_1430be920_33 s_1400f9c40_32
#define s_1430be950_33 s_1411c3fa0_34
#define s_1430be9b0_33 s_140050480_35
#define s_1430be9b0_34 s_140019090_34
#define s_1430beb50_32 s_140019090_34
#define s_1430bed00_32 s_1400df830_33
#define s_1430bed00_33 s_140002320_36
#define s_1430bee10_32 s_140001440_32
#define s_1430bef60_16 s_141432fd0_33
#define s_1430bef60_32 s_141432fd0_33
#define s_1430bef80_33 s_1407d4710_34
#define s_1430beff0_33 s_141668db0_16
#define s_1430bf170_32 s_1400095a0_32
#define s_1430bf1c0_32 s_14005bce0_43
#define s_1430bf3e0_32 s_140001550_32
#define s_1430bf3e0_34 s_14041bc50_35
#define s_1430bf3e0_35 s_140019090_34
#define s_1430bf3e0_36 s_140003a10_33
#define s_1430bf670_32 s_140001340_32
#define s_1430bf6d0_32 s_1407d4710_34
#define s_1430bf720_32 s_14041bc50_35
#define s_1430bf720_33 s_140019090_34
#define s_1430bf900_32 s_140001550_32
#define s_1430bf900_34 s_141668db0_16
#define s_1430bf900_35 s_140003a10_33
#define s_1430bf900_36 s_1403e6dd0_34
#define s_1430bfb10_2 s_1404a9040_32
#define s_1430bfcf0_1 s_140057c80_38
#define s_1430bfcf0_32 s_1400095e0_35
#define s_1430bfcf0_33 s_140014650_34
#define s_1430bfcf0_34 s_1400095e0_35
#define s_1430bfcf0_35 s_140014650_34
#define s_141667d80_0 s_1400016d0_33
#define s_144e2d5a0_0 s_140341340_1
#define s_144e2d5a0_1 s_1400016d0_33
#define s_144f3ef00_1 s_1400016d0_33
#define s_1456eb0f0_0 s_140095400_0

#define FD_SLOTS_class_1463cb8a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cb8a0_vtbl { FD_SLOTS_class_1463cb8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb8a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463cb8a0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1463cb8a0 { union { struct class_1463cb8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb8a0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb8a0) == 24, "");
struct s_1430be660_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be660_33) == 72, "");
struct s_1430be920_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be920_32) == 72, "");
struct s_1430be950_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be950_32) == 64, "");
struct s_1430bf3e0_37 {
    uint8_t _pad_0x0[7740];
    union { uint32_t f0x1e3c_32; float f0x1e3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430bf3e0_37) == 7744, "");
struct s_1430bfcc0_32 {
    uint8_t _pad_0x0[7684];
    uint16_t f0x1e04_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430bfcc0_32) == 7686, "");
struct s_1430bfcf0_36 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430bfcf0_36) == 808, "");
#define s_1430bee10_0 class_1462e68f0
#define s_1430be760_34 class_14633ab10
#define s_1430bee70_33 class_14633ab10
#define s_1430be660_0 class_1463c9590
#define s_1430be6d0_0 class_1463c9590
#define s_1430be760_0 class_1463c9590
#define s_1430be850_0 class_1463c9590
#define s_1430be950_0 class_1463c9590
#define s_1430be9b0_0 class_1463c9590
#define s_1430bed00_0 class_1463c9590
#define s_1430bee70_0 class_1463c9590
#define s_1430beed0_0 class_1463c9590
#define s_1430bef30_0 class_1463c9590
#define s_1430bef80_0 class_1463c9590
#define s_1430beff0_0 class_1463c9590
#define s_1430bf170_0 class_1463c9590
#define s_1430bf370_0 class_1463c9590
#define s_1430bf3e0_0 class_1463c9590
#define s_1430bf720_0 class_1463c9590
#define s_1430bf900_0 class_1463c9590
#define s_1430be760_33 class_146657060
#define s_1430be9b0_32 class_146657060
#define s_1430beb50_1 class_146657060
#define s_1430bee70_32 class_146657060
#define s_1430bf670_0 class_146657060
#define s_1430bf670_33 class_146657060

struct class_1463c9590;
struct class_14655f2f0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
#define s_1430beb50_1 class_146657060
struct class_146657060;
#define s_1430bee10_0 class_1462e68f0
struct class_1462e68f0;
struct s_140341340_1;
#define s_1430bf670_0 class_146657060
struct class_146657060;
struct s_14008e810_0;
struct s_1400016d0_33;
struct s_14008e810_0;
struct s_1404a9040_32;
struct s_1400016d0_33;
struct s_140057c80_38;
struct s_140341340_1;
struct s_1400016d0_33;
#define s_144e4e3b0_3 class_14667eb80
struct class_14667eb80;
struct s_1400016d0_33;
struct s_140095400_0;

extern const uint8_t g_1463c9ab8[];
extern const uint8_t g_1463cb8a0[];

int32_t sub_1430be660(struct class_1463c9590 *a1);
void sub_1430be6d0(struct class_1463c9590 *a1);
void sub_1430be750(struct class_1463c9590 *a1);
int32_t sub_1430be760(struct class_1463c9590 *a1);
void sub_1430be850(struct class_1463c9590 *a1);
void sub_1430be890(struct s_1430be890_0 *a1, uint32_t a2);
int8_t sub_1430be920(struct s_1430be920_0 *a1);
void sub_1430be950(struct class_1463c9590 *a1, struct s_144f3ef00_1 *a2);
int32_t sub_1430be9b0(struct class_1463c9590 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1430beb50(struct class_1463c9590 *a1, struct s_1430beb50_1 *a2, struct s_144e4e3b0_3 *a3, uint8_t a4, uint32_t a5);
void sub_1430bed00(struct class_1463c9590 *a1, void *a2);
void sub_1430bed90(void *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1430beda0(struct s_1456eb0f0_0 *a1);
void *sub_1430bee10(struct s_1430bee10_0 *a1);
int8_t sub_1430bee70(struct class_1463c9590 *a1);
int8_t sub_1430beed0(struct class_1463c9590 *a1);
int8_t sub_1430bef20(float a1);
int32_t sub_1430bef30(struct class_1463c9590 *a1);
void sub_1430bef60(struct s_141667d80_0 *a1);
void sub_1430bef80(struct class_1463c9590 *a1);
void sub_1430beff0(struct class_1463c9590 *a1);
void sub_1430bf140(uint32_t a1);
void *sub_1430bf170(struct class_1463c9590 *a1);
int8_t sub_1430bf1b0(struct s_1430bf1b0_0 *a1);
void *sub_1430bf1c0(struct class_1463c9590 *a1);
uint128_t sub_1430bf1e0(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_0 *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7);
int32_t sub_1430bf370(struct class_1463c9590 *a1);
int32_t sub_1430bf3e0(struct class_1463c9590 *a1);
int8_t sub_1430bf670(struct s_1430bf670_0 *a1, struct s_1430bf670_1 *a2, uint32_t a3);
void sub_1430bf6d0(struct s_141667d80_0 *a1, uint32_t a2, struct s_1430bf6d0_2 *a3);
int8_t sub_1430bf720(struct class_1463c9590 *a1);
void sub_1430bf900(struct class_1463c9590 *a1);
int8_t sub_1430bfb10(struct s_1430bfb10_0 *a1, uint16_t a2, struct s_1430bfb10_2 *a3, struct s_1430bf1b0_0 *a4);
int32_t sub_1430bfb60(void *a1, uint16_t a2, void *a3, struct class_14655f2f0 *a4);
void sub_1430bfcc0(struct s_1430bfcc0_0 *a1);
void sub_1430bfcf0(struct class_1463c9590 *a1, struct s_1430bfcf0_1 *a2);

#ifdef __cplusplus
}
#endif
