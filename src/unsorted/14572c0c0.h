#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572c170_0 s_141865bc0_35
#define s_14572c320_0 s_142ba6010_0
#define s_14572c3f0_0 s_142ba6010_0
#define s_14572c0c0_1 s_14572c0c0_0
#define s_14572c1c0_1 s_14572c1c0_0
#define s_14572c370_0 s_140253d00_0
#define s_14572c370_1 s_140058f30_0
#define s_14572c3f0_1 s_140058f30_0
#define s_141cd5620_1 s_141865bc0_35
#define s_142ba6010_0 s_140058f30_0

struct s_14572c0c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[396];
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[447];
            uint32_t f0x1bf_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572c0c0_0) == 451, "");
struct s_14572c1c0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572c1c0_0) == 78, "");

struct s_141865bc0_35;
struct s_14572c0c0_0;
struct s_14572c0c0_0;
struct s_141865bc0_35;
struct s_14572c1c0_0;
struct s_14572c1c0_0;
struct s_140058f30_0;
struct s_140253d00_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140058f30_0;

struct s_14572c0c0_0 *sub_14572c0c0(struct s_14572c0c0_0 *a1, struct s_14572c0c0_1 *a2);
struct s_14572c170_0 *sub_14572c170(struct s_14572c170_0 *a1, struct s_141cd5620_1 *a2);
struct s_14572c1c0_0 *sub_14572c1c0(struct s_14572c1c0_0 *a1, struct s_14572c1c0_1 *a2);
struct s_14572c320_0 *sub_14572c320(struct s_14572c320_0 *a1, struct s_14572c3f0_1 *a2);
int32_t sub_14572c370(struct s_14572c370_0 *a1, struct s_14572c370_1 *a2);
int32_t sub_14572c3f0(struct s_14572c3f0_0 *a1, struct s_14572c3f0_1 *a2);

#ifdef __cplusplus
}
#endif
