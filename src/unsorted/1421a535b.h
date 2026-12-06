#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421a8af8_0 s_14165392a_0
#define s_1421a927b_0 s_14165392a_0
#define s_1421a9317_0 s_14165392a_0
#define s_1421a9439_0 s_14165392a_0
#define s_1421a976d_0 s_14165392a_0
#define s_1421a99c0_0 s_14165392a_0
#define s_1421a976d_32 s_1421738bb_32
#define s_1421a99c0_32 s_1421738bb_32
#define s_1421a696d_1 s_142185625_32
#define s_1421a535b_0 s_141ab8d30_36
#define s_1421a5384_0 s_14000b830_32
#define s_1421a53df_0 s_14000b830_32
#define s_1421a53df_1 s_14000b830_32
#define s_1421a5454_0 s_140005a50_0
#define s_1421a696d_0 s_1421a5601_0
#define s_1421a5601_1 s_14027aab0_32
#define s_1421a68fa_1 s_140003340_34
#define s_1421a6b23_0 s_1421a5420_0
#define s_1421a6b53_0 s_14000b830_32
#define s_1421a6bf7_0 s_1421a6bb0_0
#define s_1421a6c3e_0 s_1421a6bb0_0
#define s_1421a6cb0_0 s_1418f4790_0
#define s_1421a6ee9_0 s_1418f4790_0
#define s_1421a7041_0 s_1421a6ee9_0
#define s_1421a70bb_0 s_1421a6ee9_0
#define s_1421a7356_0 s_1421a6ee9_0
#define s_1421a73d5_0 s_1421a6ee9_0
#define s_1421a72b5_0 s_1421a6bb0_0
#define s_1421a749f_32 s_14000b810_32
#define s_1421a749f_33 s_140055dd0_32
#define s_1421a749f_34 s_14005bce0_47
#define s_1421a749f_35 s_140121f20_32
#define s_1421a749f_36 s_14000b830_32
#define s_1421a749f_37 s_140244da0_34
#define s_1421a749f_38 s_140218690_34
#define s_1421a749f_39 s_14003d350_33
#define s_1421a749f_40 s_14002dec0_36
#define s_1421a749f_41 s_140065f80_16
#define s_1421a749f_42 s_1401180c0_34
#define s_1421a749f_43 s_1400bd5f0_0
#define s_1421a749f_44 s_1400b6b50_32
#define s_1421a749f_45 s_1400b0050_34
#define s_1421a749f_46 s_140015330_32
#define s_1421a749f_47 s_1400152e0_32
#define s_1421a8bc7_3 s_140cbfbf0_16
#define s_1421a8bc7_32 s_1400715f0_33
#define s_1421a8e3d_1 s_1421a8e3d_0
#define s_1421a8e3d_3 s_142190785_3
#define s_1421a976d_33 s_140003340_34
#define s_1421a976d_34 s_140003340_34
#define s_142185625_32 s_140652a90_0

struct s_1421a5420_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[80];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a5420_0) == 104, "");
struct s_1421a5601_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[56];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a5601_0) == 96, "");
struct s_1421a6bb0_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a6bb0_0) == 224, "");
struct s_1421a8e3d_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a8e3d_0) == 26, "");
struct s_1421a8e3d_2 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint64_t f0xf4_64;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a8e3d_2) == 272, "");
struct s_1421a96eb_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint32_t f0x3_32;
            uint8_t _pad_0x7[1];
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[2];
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a96eb_0) == 9, "");

struct s_141ab8d30_36;
struct s_14000b830_32;
struct s_14000b830_32;
struct s_14000b830_32;
struct s_1421a5420_0;
struct s_140005a50_0;
struct s_1421a5601_0;
struct s_14027aab0_32;
struct s_140003340_34;
struct s_1421a5601_0;
struct s_140652a90_0;
struct s_1421a5420_0;
struct s_14000b830_32;
struct s_1421a6bb0_0;
struct s_1421a6bb0_0;
struct s_1421a6bb0_0;
struct s_1418f4790_0;
struct s_1418f4790_0;
struct s_1418f4790_0;
struct s_1418f4790_0;
struct s_1421a6bb0_0;
struct s_1418f4790_0;
struct s_1418f4790_0;
struct s_14165392a_0;
struct s_140cbfbf0_16;
struct s_1421a8e3d_0;
struct s_1421a8e3d_0;
struct s_1421a8e3d_2;
struct s_142190785_3;
struct s_14165392a_0;
struct s_14165392a_0;
struct s_14165392a_0;
struct s_1421a96eb_0;
struct s_14165392a_0;
struct s_14165392a_0;

extern const v256_t g_14614ef20;
extern const v256_t g_14614ef40;
extern const v256_t g_14614ef60;
extern const v256_t g_14614ef80;
extern const v256_t g_14614efa0;
extern const v256_t g_14614efc0;
extern const v256_t g_14614f000;
extern const v256_t g_14614f020;
extern const uint8_t g_14614f0c0[];
extern const uint8_t g_14614f0c8[];
extern const uint8_t g_14614f0d0[];
extern const uint8_t g_14614f0d8[];
extern const uint8_t g_14614f0e0[];
extern const uint8_t g_14614f0e8[];
extern const uint8_t g_14614f0f0[];
extern const uint8_t g_14614f0f8[];
extern const uint8_t g_14614f100[];
extern const uint8_t g_14614f108[];
extern const uint8_t g_14614f110[];
extern const uint8_t g_14614f118[];
extern const uint8_t g_14614f120[];
extern const uint8_t g_14614f128[];
extern const uint8_t g_14614f130[];
extern const uint8_t g_14614f138[];
extern const uint8_t g_14614f2c0[];
extern const uint8_t g_14614f2d8[];

int32_t sub_1421a535b(struct s_1421a535b_0 *a1);
int32_t sub_1421a5384(struct s_1421a5384_0 *a1, void *a2);
int32_t sub_1421a53df(struct s_1421a53df_0 *a1, struct s_1421a53df_1 *a2);
int32_t sub_1421a5420(struct s_1421a5420_0 *a1, uint64_t a2);
int32_t sub_1421a5454(struct s_1421a5454_0 *a1, void *a2, uint32_t a3);
void sub_1421a5601(struct s_1421a5601_0 *a1, struct s_1421a5601_1 *a2);
int32_t sub_1421a68fa(uint64_t a1, struct s_1421a68fa_1 *a2);
int32_t sub_1421a696d(struct s_1421a696d_0 *a1, struct s_1421a696d_1 *a2);
int32_t sub_1421a6b23(struct s_1421a6b23_0 *a1);
int32_t sub_1421a6b53(struct s_1421a6b53_0 *a1, struct s_1421a696d_1 *a2);
int32_t sub_1421a6bb0(struct s_1421a6bb0_0 *a1, uint64_t a2);
int32_t sub_1421a6bf7(struct s_1421a6bf7_0 *a1, uint64_t a2);
int32_t sub_1421a6c3e(struct s_1421a6c3e_0 *a1, uint64_t a2);
int32_t sub_1421a6c85(struct s_1421a6cb0_0 *a1, void *a2, uint32_t a3);
int32_t sub_1421a6cb0(struct s_1421a6cb0_0 *a1, void *a2, uint32_t a3);
int32_t sub_1421a6e76(void *a1, void *a2);
int32_t sub_1421a6ee9(struct s_1421a6ee9_0 *a1, void *a2);
void sub_1421a6f63(void *a1);
int32_t sub_1421a6fd9(void *a1, void *a2);
int32_t sub_1421a7041(struct s_1421a7041_0 *a1, void *a2);
int32_t sub_1421a70bb(struct s_1421a70bb_0 *a1);
int32_t sub_1421a72b5(struct s_1421a72b5_0 *a1, uint64_t a2);
int32_t sub_1421a72fc(void *a1, void *a2);
int32_t sub_1421a7356(struct s_1421a7356_0 *a1, void *a2);
void sub_1421a73d0(void *a1);
int32_t sub_1421a73d5(struct s_1421a73d5_0 *a1, void *a2);
int32_t sub_1421a7445(void *a1, void *a2);
void sub_1421a749f(void *a1);
int32_t sub_1421a85bc(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
int32_t sub_1421a87ed(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10);
int32_t sub_1421a89cb(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12);
int32_t sub_1421a8af8(struct s_1421a8af8_0 *a1);
int32_t sub_1421a8bc7(uint16_t a1, uint8_t a2, uint8_t a3, struct s_1421a8bc7_3 *a4, uint64_t a5);
int32_t sub_1421a8e3d(struct s_1421a8e3d_0 *a1, struct s_1421a8e3d_1 *a2, struct s_1421a8e3d_2 *a3, struct s_1421a8e3d_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
int32_t sub_1421a927b(struct s_1421a927b_0 *a1, uint32_t a2);
int32_t sub_1421a9317(struct s_1421a9317_0 *a1, void *a2, uint32_t a3);
int32_t sub_1421a9439(struct s_1421a9439_0 *a1);
int32_t sub_1421a96eb(struct s_1421a96eb_0 *a1, uint32_t a2);
int32_t sub_1421a976d(struct s_1421a976d_0 *a1);
int32_t sub_1421a99c0(struct s_1421a99c0_0 *a1);

#ifdef __cplusplus
}
#endif
