#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f325c0_32 s_140001550_32
#define s_144f325c0_33 s_140003a10_33
#define s_144f32980_0 s_14003ba20_0
#define s_144f329b0_0 s_140a1c600_0
#define s_144f32b50_0 s_144f329b0_0
#define s_144f329b0_1 s_140096f50_198
#define s_144f32c80_1 s_144f32b50_1
#define s_144f32d20_0 s_144efe190_0
#define s_144f32d20_1 s_140a1c600_0
#define s_144f34a80_1 s_144f32d20_1
#define s_144f35b10_1 s_144f32d20_1
#define s_144f34a80_0 s_144efe190_0
#define s_144f35b10_0 s_144efe190_0

struct s_144f325c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint64_t f0xa4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f325c0_0) == 172, "");
struct s_144f32b50_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f32b50_1) == 132, "");
struct s_144f33d50_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[1];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f33d50_0) == 168, "");

struct s_144f325c0_0;
struct s_14003ba20_0;
struct s_140a1c600_0;
struct s_140096f50_198;
struct s_140a1c600_0;
struct s_144f32b50_1;
struct s_144f32b50_1;
struct s_144efe190_0;
struct s_140a1c600_0;
struct s_144f33d50_0;
struct s_144efe190_0;
struct s_140a1c600_0;
struct s_144efe190_0;
struct s_140a1c600_0;

extern const uint8_t g_146208580[];

void sub_144f325c0(struct s_144f325c0_0 *a1, void *a2, struct s_144f329b0_1 *a3, void *a4, uint32_t a5);
int32_t sub_144f32970(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2);
int32_t sub_144f32980(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2, void *a3);
int8_t sub_144f329b0(struct s_144f329b0_0 *a1, struct s_144f329b0_1 *a2, void *a3, void *a4);
void sub_144f32b50(struct s_144f32b50_0 *a1, struct s_144f32b50_1 *a2);
int32_t sub_144f32c80(void *a1, struct s_144f32c80_1 *a2);
int8_t sub_144f32d20(struct s_144f32d20_0 *a1, struct s_144f32d20_1 *a2, void *a3);
void sub_144f33d50(struct s_144f33d50_0 *a1, void *a2, void *a3);
int8_t sub_144f34a80(struct s_144f34a80_0 *a1, struct s_144f34a80_1 *a2, void *a3);
int8_t sub_144f35b10(struct s_144f35b10_0 *a1, struct s_144f35b10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
