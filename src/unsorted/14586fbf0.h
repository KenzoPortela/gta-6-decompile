#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14586fd90_0 s_141b6d560_0
#define s_1458700c0_0 s_141b6d560_0
#define s_14586ff80_0 s_14257fc20_0
#define s_14586fbf0_1 s_142edd7c0_35
#define s_1458700c0_33 s_145544750_0
#define s_14586fd30_0 s_145744040_0
#define s_145870020_0 s_145744040_0
#define s_14586fbf0_0 s_140003fc0_0
#define s_14586fdf0_0 s_14586fbf0_0
#define s_14586ff80_1 s_140058f30_0
#define s_145870020_1 s_140058f30_0
#define s_1458700c0_32 s_140001830_35
#define s_145744040_0 s_140058f30_0
#define s_14257fc20_0 s_140058f30_0

struct s_1458700c0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458700c0_1) == 16, "");

struct s_140003fc0_0;
struct s_142edd7c0_35;
struct s_140058f30_0;
struct s_141b6d560_0;
struct s_140003fc0_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_141b6d560_0;
struct s_1458700c0_1;

void sub_14586fbf0(struct s_14586fbf0_0 *a1, struct s_14586fbf0_1 *a2);
void sub_14586fd30(struct s_14586fd30_0 *a1, uint32_t a2);
void sub_14586fd90(struct s_14586fd90_0 *a1, uint32_t a2);
void sub_14586fdf0(struct s_14586fdf0_0 *a1, uint32_t a2);
int32_t sub_14586ff80(struct s_14586ff80_0 *a1, struct s_14586ff80_1 *a2);
int32_t sub_145870020(struct s_145870020_0 *a1, struct s_145870020_1 *a2);
int32_t sub_1458700c0(struct s_1458700c0_0 *a1, struct s_1458700c0_1 *a2);

#ifdef __cplusplus
}
#endif
