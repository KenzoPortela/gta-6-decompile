#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587b400_32 s_14050c330_0
#define s_14587b400_33 s_140567160_44
#define s_14587b400_34 s_140003ab0_36
#define s_14587b6f0_32 s_140003ab0_36
#define s_14230a660_0 s_140669d40_32

struct s_14587b6f0_0 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587b6f0_0) == 512, "");
struct s_14587b720_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[504];
            uint16_t f0x1f8_16;
            uint8_t _pad_0x1fa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[504];
            uint32_t f0x1f8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587b720_0) == 508, "");
#define s_14587b650_0 class_146316fb0

struct class_146311bd0;
struct class_146311fe0;
struct s_140669d40_32;
#define s_14587b650_0 class_146316fb0
struct class_146316fb0;
struct s_14587b6f0_0;
struct s_14587b720_0;

extern const uint8_t g_146316fb0[];
extern const uint8_t g_146317048[];
extern const uint8_t g_146317058[];
extern const uint8_t g_146317068[];
extern const uint8_t g_146317078[];
extern const uint8_t g_146317088[];

int8_t sub_14587b600(uint32_t a1);
uint64_t sub_14587b610(int32_t a1, void *a2);
int8_t sub_14587b630(struct s_14230a660_0 *a1);
void sub_14587b650(struct s_14587b650_0 *a1, void *a2);
void *sub_14587b6b0(void *a1);
void sub_14587b6f0(struct s_14587b6f0_0 *a1, void *a2);
void sub_14587b720(struct s_14587b720_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
